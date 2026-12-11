#!/usr/bin/env python3
import time
import numpy as np
import rclpy
from geometry_msgs.msg import PoseStamped
from aimdk_msgs.msg import MessageHeader, PncTaskRequest

STARTUP_DELAY = 5.0
TASK_REQUEST_START = 1
TASK_REQUEST_STOP = 2
TASK_REQUEST_PAUSE = 3
TASK_REQUEST_RESUME = 4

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
    situation1=[-3.76,0.87,0.0,0.0,0.0,-0.1,1.0]  #终点
    situation2=[0.0,0.0,0.0,0.0,0.0,0.0,1.0]  #起点
    node = rclpy.create_node("my_nav")
    pub = node.create_publisher(PncTaskRequest, '/aima/te/pnc_task_request', 10)
    task_id = int(time.time() * 1000)
    map_id = 1796785007554
    try:
        while True:
            choice = input('Select an option: ').strip()
            if choice=='1':
                send_start(pub, node, task_id, map_id,situation1)
            elif choice=='2':
                send_start(pub, node, task_id, map_id,situation2)
            elif choice=='3':
                send_stop(pub, node, task_id, map_id)

    except KeyboardInterrupt:
        node.get_logger().info('Interrupted by user (Ctrl+C)')
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
