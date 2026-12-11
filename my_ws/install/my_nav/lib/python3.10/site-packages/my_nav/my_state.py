import rclpy
from aimdk_msgs.msg import TaskMasterState
from rclpy.node import Node
from rclpy.qos import QoSProfile,QoSReliabilityPolicy,QoSDurabilityPolicy
from data_pkg.msg import Task

class MyTask(Node):
    def __init__(self):
        super().__init__("my_state")
        self.qos=QoSProfile(depth=10,
                    reliability=QoSReliabilityPolicy.BEST_EFFORT,
                    durability=QoSDurabilityPolicy.TRANSIENT_LOCAL)
        self.sub=self.create_subscription(TaskMasterState,"/task_master/state",self.callback,self.qos)
        self.pub=self.create_publisher(Task,"/my_data/task",self.qos)

    def callback(self,msg):
        task=Task()
        self.get_logger().info(f"main_state:{msg.main_state},slam_state:{msg.slam_state},loc_map_id:{msg.loc_map_id}")
        if msg.slam_state==0:
            task.relocalization=True
        else:
            task.relocalization=False
            task.nav=0
        if msg.main_state==0 and task.relocalization==1:
            task.task=1
        else :
            task.task=0
        if msg.slam_state==1 and msg.main_state==1:
            self.get_logger().info("重定位中")
        elif msg.slam_state==3 and msg.main_state==3:
            self.get_logger().info("任务执行中")
        elif msg.slam_state==0 and msg.main_state==0:
            self.get_logger().info("空闲")
        self.pub.publish(task)
        self.get_logger().info("发布成功")

def main():
    rclpy.init()
    mytask=MyTask()
    rclpy.spin(mytask)
    mytask.destroy_node()

if __name__=="__main__":
    main()