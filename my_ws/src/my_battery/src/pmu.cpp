#include <rclcpp/rclcpp.hpp>
#include <aimdk_msgs/msg/pmu_state.hpp>

void cb(const aimdk_msgs::msg::PmuState::SharedPtr msg)
{
	    (void)msg;
	    RCLCPP_INFO(rclcpp::get_logger("pmu_sub"), "receive pmu data:capacipy:%d",msg->battery_remaining_capacity_percentage);
	    printf("voltage:%lf",msg->battery_pack_voltage);
}

int main(int argc, char * argv[])
{
	    rclcpp::init(argc, argv);
	        auto node = rclcpp::Node::make_shared("pmu_sub_node");

		    rclcpp::QoS qos(1);
		        qos.best_effort();
			    qos.transient_local();

			        auto sub = node->create_subscription<aimdk_msgs::msg::PmuState>(
						        "/aima/hal/pmu/state",
							        qos,
								        cb
									    );

				    rclcpp::spin(node);
				        rclcpp::shutdown();
					    return 0;
}

