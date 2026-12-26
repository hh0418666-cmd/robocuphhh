import rclpy


def main():
    rclpy.init()
    node = rclpy.create_node('my_shengci')
    print('Hi from my_shengci.', flush=True)
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    node.destroy_node()
    if rclpy.ok():
        rclpy.shutdown()


if __name__ == '__main__':
    main()
