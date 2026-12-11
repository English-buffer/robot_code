import rclpy
from nav_msgs.msg import Odometry
from rclpy.node import Node
from data_pkg.msg import NavTarget
from rclpy.qos import QoSProfile, QoSReliabilityPolicy, QoSDurabilityPolicy


class LocalMsg(Node):
    def __init__(self):
        super().__init__("my_local")
        self.qos=QoSProfile(
            depth=10,
            reliability=QoSReliabilityPolicy.RELIABLE,
            durability=QoSDurabilityPolicy.TRANSIENT_LOCAL
        )
        self.pub_qos=QoSProfile(
            depth=10,
            reliability=QoSReliabilityPolicy.BEST_EFFORT,
            durability=QoSDurabilityPolicy.VOLATILE
        )
        self.pub=self.create_publisher(NavTarget,"/my_data/local",self.pub_qos)
        self.sub=self.create_subscription(Odometry,"/slam/lidar_odom",self.callback,self.qos)

    def callback(self,msg):
        nav=NavTarget()
        nav.x=msg.pose.pose.position.x
        nav.y=msg.pose.pose.position.y
        nav.z=msg.pose.pose.position.z
        nav.ox=msg.pose.pose.orientation.x
        nav.oy=msg.pose.pose.orientation.y
        nav.oz=msg.pose.pose.orientation.z
        nav.ow=msg.pose.pose.orientation.w
        self.pub.publish(nav)


def main():
    rclpy.init()
    loc=LocalMsg()
    rclpy.spin(loc)
    loc.destroy_node()
    rclpy.shutdown()

if __name__=="__main__":
    main()