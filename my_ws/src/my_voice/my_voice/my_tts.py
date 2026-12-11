import rclpy
from rclpy.node import Node
from aimdk_msgs.msg import TtsPriorityLevel
from aimdk_msgs.srv import PlayTts


def main():
    rclpy.init()
    node=rclpy.create_node("my_tts")
    cli=node.create_client(PlayTts,'/aimdk_5Fmsgs/srv/PlayTts')
    req=PlayTts.Request()
    req.tts_req.text = "我是帅气的小喜宝"
    req.tts_req.domain="demo_client"
    req.tts_req.trace_id="demo"
    req.tts_req.is_interrupted=True
    req.tts_req.priority_weight=0
    req.tts_req.priority_level.value = TtsPriorityLevel.INTERACTION_L6
    for i in range(8):
        req.header.header.stamp = node.get_clock().now().to_msg()
        future = cli.call_async(req)
        rclpy.spin_until_future_complete(node,future, timeout_sec=0.25)

        if future.done():
            break

        # retry as remote peer is NOT handled well by ROS
        node.get_logger().info(f'trying ... [{i}]')

    resp = future.result()
    if resp is None:
        node.get_logger().error('❌ Service call not completed or timed out.')
        return False

    if resp.tts_resp.is_success:
        node.get_logger().info('✅ TTS sent successfully.')
        node.destroy_node()
        return True
    else:
        node.get_logger().error(
            f'❌ Failed to send TTS: error_code={resp.tts_resp.error_code}, '
            f'error_message={resp.tts_resp.error_message}')
        return False

if __name__=="__main__":
    main()
