import rclpy
from std_msgs.msg import Header
from aimdk_msgs.srv import GetStoredMapByName


def main():
    rclpy.init()
    node=rclpy.create_node("my_map")
    cli=node.create_client(GetStoredMapByName,"/aimdk_5Fmsgs/srv/GetStoredMapByName")
    while not cli.wait_for_service(timeout_sec=2.0):
        node.get_logger().info("等待服务器")
    map_name="test"
    req=GetStoredMapByName.Request()
    req.map_name=map_name
    req.header.frame_id=""
    req.header=Header()
    req.header.stamp=node.get_clock().now().to_msg()

    future=cli.call_async(req)
    rclpy.spin_until_future_complete(node, future, timeout_sec=10.0)
    if future.done():
        result=future.result()
        if result.code==0:
            node.get_logger().info("查询成功")
            node.get_logger().info(f"map_id: {result.map_id},path:{result.map_path},resolution:{result.map_info.resolution},width:{result.map_info.width},height:{result.map_info.height}")
        else:
            node.get_logger().error("查询失败")
            node.get_logger().info(f"{result.code}")
    else:
        node.get_logger().info("timeout")
    node.destroy_node()
    rclpy.shutdown()



if __name__=="__main__":
    main()
