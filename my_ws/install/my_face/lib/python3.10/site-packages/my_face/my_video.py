import rclpy
from aimdk_msgs.srv import PlayVideo


def main():
    id=int(input("请输入播放内容:"))
    if id==0:
        path="/var/tmp/video1.mp4"
    else:
        path="/var/tmp/video.mp4"
    mode=1
    priority=8
    rclpy.init()
    node=rclpy.create_node("my_face")
    cli=node.create_client(PlayVideo,"/aimdk_5Fmsgs/srv/PlayVideo")

    while not cli.wait_for_service(timeout_sec=2.0):
        node.get_logger().info("等待服务器响应")
    req=PlayVideo.Request()
    req.video_path=path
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
            node.get_logger().info(res.message)
    else:
        node.get_logger().info("timeout")

    node.destroy_node()
    rclpy.shutdown()


if __name__=="__main__":
    main()

            
