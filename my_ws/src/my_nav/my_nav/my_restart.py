import rclpy
from rclpy.node import Node
from std_msgs.msg import String
from geometry_msgs.msg import Pose
from data_pkg.msg import Task
from nav_msgs.msg import Odometry
from rclpy.qos import QoSProfile, QoSReliabilityPolicy, QoSDurabilityPolicy

class RelocalizationNode(Node):
    def __init__(self, map_id, init_x, init_y):
        super().__init__('relocalization_node')
        self.map_id = map_id
        self.init_x = init_x
        self.init_y = init_y

        self.relocal=False
        self.success_received = False
        self.timeout_timer = None

        self.task_qos = QoSProfile(
            depth=10,
            reliability=QoSReliabilityPolicy.BEST_EFFORT,
            durability=QoSDurabilityPolicy.TRANSIENT_LOCAL
        )       
        # /integrated_command subscriber requires TRANSIENT_LOCAL durability
        self.command_qos = QoSProfile(
            depth=10,
            durability=QoSDurabilityPolicy.TRANSIENT_LOCAL,
        )
        self.lidar_loc_qos = QoSProfile(
                depth=10,
                reliability=QoSReliabilityPolicy.RELIABLE,
                durability=QoSDurabilityPolicy.TRANSIENT_LOCAL
            )
        # Create publishers
        self.integrated_command_pub = self.create_publisher(
            String, '/integrated_command', self.command_qos)
        self.relocalization_pose_pub = self.create_publisher(
            Pose, '/relocalization_pose', 10)
        self.task_control=self.create_subscription(Task,"/my_data/task",
            self.task_callback,qos_profile=self.task_qos)
       
    def task_callback(self,msg):
        if msg.relocalization:
            self.relocal=True
            self.get_logger().info("已开启重定位")
            self.start_relocalation()
            self.destroy_subscription(self.task_control)            
        else:
            self.get_logger().info("已重定位过了")
            self.destroy_subscription(self.task_control)

    def start_relocalation(self):
        if self.relocal:
            self.get_logger().info("正在进行重定位")
            self.odometry_sub = self.create_subscription(
                    Odometry,
                    '/slam/lidar_odom',
                    self.odometry_callback,
                    qos_profile=self.lidar_loc_qos
                )

                # Wait for subscribers before publishing
            self.publish_timer = self.create_timer(0.2, self.wait_and_publish)
        else:
            self.get_logger().info("没有重定位指令")

    def wait_and_publish(self):
        if (self.integrated_command_pub.get_subscription_count() == 0 or
                self.relocalization_pose_pub.get_subscription_count() == 0):
            self.get_logger().info(
                f'Waiting for subscribers... '
                f'(command: {self.integrated_command_pub.get_subscription_count()}, '
                f'pose: {self.relocalization_pose_pub.get_subscription_count()})',
                throttle_duration_sec=2.0)
            return
        self.publish_timer.cancel()
        self.publish_sequence()

    def publish_sequence(self):
        # Publish integrated_command
        integrated_command_msg = String()
        integrated_command_msg.data = f'start_relocalization:{self.map_id}'
        self.integrated_command_pub.publish(integrated_command_msg)
        self.get_logger().info('Published integrated_command')
        # Schedule relocalization_pose publication after delay
        self.relocalization_pose_timer = self.create_timer(
            1.0,
            self.publish_relocalization_pose
        )
    def publish_relocalization_pose(self):
        # Cancel this timer immediately so it only fires once
       self.relocalization_pose_timer.cancel()
       relocalization_pose_msg = Pose()
       relocalization_pose_msg.position.x = self.init_x
       relocalization_pose_msg.position.y = self.init_y
       relocalization_pose_msg.position.z = 0.0
       relocalization_pose_msg.orientation.x = 0.0
       relocalization_pose_msg.orientation.y = 0.0
       relocalization_pose_msg.orientation.z = 0.0
       relocalization_pose_msg.orientation.w = 1.0
       self.relocalization_pose_pub.publish(relocalization_pose_msg)
       self.get_logger().info('Published relocalization_pose')
       # Start timeout timer (30 seconds)
       self.timeout_timer = self.create_timer(
           30.0,
           self.timeout_callback
       )
       self.get_logger().info('Waiting for robot pose data (timeout: 30s)...')
    def odometry_callback(self, msg):
        if not self.success_received:
            self.success_received = True
            if self.timeout_timer is not None:
                self.timeout_timer.cancel()
            self.get_logger().info('Received odometry data - Relocalization successful!')
            if rclpy.ok():
                self.get_logger().info('calling rclpy.shutdown now')
                rclpy.shutdown()

    def timeout_callback(self):
        if not self.success_received:
            self.get_logger().error('Timeout reached - Relocalization failed!')

               
def main(args=None):
    rclpy.init(args=args)
    map_id = 1796785007554
    init_x = 532.0
    init_y = 1012.0    
    node = RelocalizationNode(map_id, init_x, init_y)
    node.get_logger().info("task right")
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
   main()