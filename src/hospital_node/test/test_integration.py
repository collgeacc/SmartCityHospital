# inspired by the python example at https://docs.ros.org/en/humble/Tutorials/Intermediate/Testing/Integration.html

import os
import sys
import time
import unittest

import launch
import launch_ros
import launch_testing.actions
import rclpy
# from turtlesim.msg import Pose
from smart_city_interfaces.msg import EmergencyAlert
from smart_city_interfaces.msg import HospitalStatus

from ament_index_python.packages import get_package_share_directory

config = os.path.join(get_package_share_directory('hospital_node'),'config', 'hospital_monitor.yaml')

def generate_test_description():
    return (
        # copied from the hospital_monitor.launch.py file
        launch.LaunchDescription(
            [
                # Node to register the hospital node
                launch_ros.actions.Node(
                package='smart_city_common',
                executable='registry_stub',
                name='registry_stub',
                parameters=[config],
            ),
            launch_ros.actions.Node(
                # Node under test
                package='hospital_node',
                executable='hospital_monitor',
                name='hospital_monitor',
                parameters=[config],
            ),
            launch.actions.TimerAction(
                period=0.5, actions=[launch_testing.actions.ReadyToTest()]),
            ]
        ), {},
    )

# Active tests
class TestHospital(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        rclpy.init()

    @classmethod
    def tearDownClass(cls):
        rclpy.shutdown()

    def setUp(self):
        self.node = rclpy.create_node('test_hospital')

    def tearDown(self):
        self.node.destroy_node()


    # def test_normal(self, proc_output):
    #     """Check whether pose messages published"""
    #     msgs_rx = []
    #     sub = self.node.create_subscription(
    #         HospitalStatus, '/health/hospital_status',
    #         lambda msg: msgs_rx.append(msg), 10)
    #     # pub = self.node.create_publisher(
    #     #     EmergencyAlert, '/emergency/alerts',
    #     #     5) # 5 is DEFAULT_QOS_DEPTH
    #     try:
    #         time.sleep(5)

    #         # There should have been a message received
    #         self.assertTrue(msgs_rx, "no status message received")
    #         msg = msgs_rx[-1]
    #         self.assertIn('NORMAL', str(msg)) 
    #     finally:
    #         self.node.destroy_subscription(sub)
    #         # self.node.destroy_publisher(pub)


    def test_fire_alert(self, proc_output):
        """Check whether pose messages published"""
        # msgs_rx = []
        # sub = self.node.create_subscription(
        #     EmergencyAlert, 'hospital1/emergency/alerts',
        #     lambda msg: msgs_rx.append(msg), 100)
        pub = self.node.create_publisher(
            EmergencyAlert, '/emergency/alerts',
            5) # 5 is DEFAULT_QOS_DEPTH
        try:
            msg = EmergencyAlert()
            msg.alert_id = "1"
            msg.incident_type = "TYPE_FIRE"
            msg.priority = 5

            time.sleep(10)

            pub.publish(msg)

            # There should have been a message received
            proc_output.assertWaitFor('vent of type TYPE_FIRE : 50 Patient(s) created'
            , timeout=10, stream='stderr')
        finally:
            # self.node.destroy_subscription(sub)
            self.node.destroy_publisher(pub)

    def test_logs_spawning(self, proc_output):
        """Check whether logging properly"""
        proc_output.assertWaitFor(
            'hospital_monitor initialised (student 19, 1.0 Hz)',
            timeout=5, stream='stderr')

# Post-shutdown tests
@launch_testing.post_shutdown_test()
class TestHospitalShutdown(unittest.TestCase):
    def test_exit_codes(self, proc_info):
        """Check if the processes exited normally."""
        launch_testing.asserts.assertExitCodes(proc_info)