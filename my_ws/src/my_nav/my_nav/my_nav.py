#!/usr/bin/env python3
import time
import threading
import numpy as np
import rclpy
from geometry_msgs.msg import PoseStamped
from aimdk_msgs.msg import MessageHeader, PncTaskRequest, PncTaskResponse
from rclpy.node import Node
from rclpy.qos import QoSProfile, QoSReliabilityPolicy, QoSDurabilityPolicy
from rclpy.executors import SingleThreadedExecutor


STARTUP_DELAY = 5.0
TASK_REQUEST_START = 1
TASK_REQUEST_STOP = 2
TASK_REQUEST_PAUSE = 3
TASK_REQUEST_RESUME = 4


class NavTask(Node):
    def __init__(self):
        super().__init__("my_tasking")
        self.next_task = 0
        self._lock = threading.Lock()
        self.qos = QoSProfile(depth=10,
            reliability=QoSReliabilityPolicy.BEST_EFFORT,
            durability=QoSDurabilityPolicy.TRANSIENT_LOCAL)
        self.sub = self.create_subscription(PncTaskResponse, "/aima/pnc/pnc_task_response", self.state_callback, self.qos)

    def state_callback(self, msg):
        self.get_logger().info(f"state:{msg.task_status}")
        with self._lock:
            if msg.task_status == 4:
                self.next_task += 1
                self.get_logger().info(f"任务完成，next_task={self.next_task}")

    def get_next_task(self):
        with self._lock:
            return self.next_task


def make_header(node):
    header = MessageHeader()
    now = node.get_clock().now().to_msg()
    header.stamp = now
    header.meas_stamp = now
    header.frame_id = 'map'
    header.sequence = 0
    return header


def send_start(pub, node, task_id, map_id,situation):
    msg = PncTaskRequest()
    msg.header = make_header(node)
    msg.task_type = 2
    msg.task_request = TASK_REQUEST_START
    msg.pnc_mode = 0
    msg.max_forward_speed = 0.5
    msg.task_id = task_id
    msg.map_id = map_id
    msg.target_pose_radius = 0.5
    msg.reserve_info = np.zeros(64, dtype=np.uint8)

    target = PoseStamped()
    target.header.stamp = node.get_clock().now().to_msg()
    target.header.frame_id = 'map'
    target.pose.position.x = situation[0]
    target.pose.position.y = situation[1]
    target.pose.position.z = situation[2]
    target.pose.orientation.x = situation[3]
    target.pose.orientation.y = situation[4]
    target.pose.orientation.z = situation[5]
    target.pose.orientation.w = situation[6]
    msg.target_pose = target
    pub.publish(msg)
    node.get_logger().info(
        f'[Start] task_id={task_id}, map_id={map_id}'
    )


def send_pause(pub, node, task_id):
    msg = PncTaskRequest()
    msg.header = make_header(node)
    msg.task_type = 2
    msg.task_request = TASK_REQUEST_PAUSE
    msg.pnc_mode = 0
    msg.max_forward_speed = 0.5
    msg.task_id = task_id
    msg.map_id = 0
    msg.target_pose_radius = 0.0
    msg.reserve_info = np.zeros(64, dtype=np.uint8)

    target = PoseStamped()
    target.pose.orientation.w = 1.0
    msg.target_pose = target
    pub.publish(msg)
    node.get_logger().info(f'[Pause] task_id={task_id}')


def send_resume(pub, node, task_id, map_id):
    msg = PncTaskRequest()
    msg.header = make_header(node)
    msg.task_type = 2
    msg.task_request = TASK_REQUEST_RESUME
    msg.pnc_mode = 0
    msg.max_forward_speed = 0.5
    msg.task_id = task_id
    msg.map_id = map_id
    msg.target_pose_radius = 0.0
    msg.reserve_info = np.zeros(64, dtype=np.uint8)

    target = PoseStamped()
    target.pose.orientation.w = 1.0
    msg.target_pose = target
    pub.publish(msg)
    node.get_logger().info(f'[Resume] task_id={task_id}, map_id={map_id}')


def send_stop(pub, node, task_id, map_id):
    msg = PncTaskRequest()
    msg.header = make_header(node)
    msg.task_type = 2
    msg.task_request = TASK_REQUEST_STOP
    msg.pnc_mode = 0
    msg.max_forward_speed = 0.5
    msg.task_id = task_id
    msg.map_id = map_id
    msg.target_pose_radius = 0.0
    msg.reserve_info = np.zeros(64, dtype=np.uint8)

    target = PoseStamped()
    target.pose.orientation.w = 1.0
    msg.target_pose = target
    pub.publish(msg)
    node.get_logger().info(f'[Stop] task_id={task_id}, map_id={map_id}')


def main():
    rclpy.init()
    nav = NavTask()
    situation1 = [-3.76,0.87,0.0,0.0,0.0,-0.1,1.0]  #终点
    situation2 = [0.0,0.0,0.0,0.0,0.0,0.0,1.0]      #起点

    # 单独执行器 + 子线程跑订阅回调，不阻塞主线程
    state_exec = SingleThreadedExecutor()
    state_exec.add_node(nav)
    def spin_thread():
        state_exec.spin()
    t = threading.Thread(target=spin_thread, daemon=True)
    t.start()

    pub_node = Node("pub_node")
    pub = pub_node.create_publisher(PncTaskRequest, '/aima/te/pnc_task_request', 10)
    map_id = 1796785007554

    try:
        while True:
            idx = nav.get_next_task()
            if idx == 0:
                task_id = int(time.time() * 1000)
                send_start(pub, pub_node, task_id, map_id, situation1)
                time.sleep(1.0)
            elif idx == 1:
                task_id = int(time.time() * 1000)
                send_start(pub, pub_node, task_id, map_id, situation2)
                time.sleep(1.0)
            elif idx == 2:
                task_id = int(time.time() * 1000)
                send_stop(pub, pub_node, task_id, map_id)
                time.sleep(1.0)
            elif idx >= 3:
                nav.get_logger().info("全部任务执行完成")
                break
            time.sleep(0.3)

    except KeyboardInterrupt:
        pub_node.get_logger().info('Interrupted by user (Ctrl+C)')
    finally:
        state_exec.shutdown()
        pub_node.destroy_node()
        nav.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
