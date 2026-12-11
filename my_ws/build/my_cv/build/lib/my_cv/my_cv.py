import cv2
import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile,ReliabilityPolicy,DurabilityPolicy
from sensor_msgs.msg import Image
from cv_bridge import CvBridge


bridge=CvBridge()
qos=QoSProfile(
        depth=10,
        reliability=ReliabilityPolicy.RELIABLE,
        durability=DurabilityPolicy.TRANSIENT_LOCAL)
point=Node

def callback(msg):
    try:        
        img=bridge.imgmsg_to_cv2(msg,desired_encoding="bgr8")
        cv2.imshow("img",img)
        cv2.waitKey(1)
    except Exception as e:
        point.get_logger().info(f"error{e}")


def main():
    rclpy.init()
    node=rclpy.create_node("my_cv")
    sub=node.create_subscription(Image,"/aima/hal/sensor/stereo_head_front_left/rgb_image",
            callback,qos_profile=qos)
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()
    cv2.destroyAllWindows()

if __name__=="__main__":
    main()
