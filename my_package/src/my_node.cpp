#include <cstdio>
#include <memory>
#include "rclcpp/rclcpp.hpp"

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<rclcpp::Node>("my_node");

  printf("hello world my_package packag\n");
  fflush(stdout);  // 避免终端缓冲，让这行字立刻打印出来

  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}
