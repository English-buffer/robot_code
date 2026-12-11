import rclpy
from aimdk_msgs.srv import PlayEmoji


def main():
    id=int(input("请输入表情"))
    mode=1
    priority=10
    rclpy.init()
    node=rclpy.create_node("my_face")
    cli=node.create_client(PlayEmoji,"/aimdk_5Fmsgs/srv/PlayEmoji")

    while not cli.wait_for_service(timeout_sec=2.0):
        node.get_logger().info("等待服务器响应")
    req=PlayEmoji.Request()
    req.emotion_id=id
    req.mode=mode
    req.priority=priority
    future=cli.call_async(req)
    rclpy.spin_until_future_complete(node, future, timeout_sec=2.0)
    if future.done():
        res=future.result()
        if res.success:
            node.get_logger().info("发布成功")
        else :
            node.get_logger().info("发布失败")
    else:
        node.get_logger().info("timeout")

    node.destroy_node()
    rclpy.shutdown()


if __name__=="__main__":
    main()

            
