#include <ros/ros.h>
#include <std_msgs/String.h>

int main(int argc, char** argv)
{
  ros::init(argc, argv, "talker");
  ros::NodeHandle n;
  ros::Publisher pub = n.advertise<std_msgs::String>("hello_topic", 10);
  ros::Rate rate(1);

  int count = 0;
  while (ros::ok())
  {
    std_msgs::String msg;
    char buf[100];
    sprintf(buf, "Hello World! count: %d", count++);
    msg.data = buf;
    pub.publish(msg);
    ROS_INFO("%s", msg.data.c_str());
    ros::spinOnce();
    rate.sleep();
  }
  return 0;
}
