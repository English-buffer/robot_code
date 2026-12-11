import rclpy
from aimdk_msgs.msg import TaskMasterState,PncTaskResponse
from rclpy.node import Node
from rclpy.qos import QoSProfile,QoSReliabilityPolicy,QoSDurabilityPolicy
from data_pkg.msg import Task

class NavTask(Node):
    def __init__(self):
        super().__init__("my_tasking")
        self.qos=QoSProfile(depth=10,
                    reliability=QoSReliabilityPolicy.BEST_EFFORT,
                    durability=QoSDurabilityPolicy.TRANSIENT_LOCAL)
        self.sub=self.create_subscription(PncTaskResponse,"/aima/pnc/pnc_task_response",self.state_callback,self.qos)

    def state_callback(self,msg):
        self.get_logger().info(f"state{msg.task_status}")


def main():
    rclpy.init()
    nav=NavTask()
    rclpy.spin(nav)
    rclpy.shutdown()

    

if __name__=="__main__":
    main()