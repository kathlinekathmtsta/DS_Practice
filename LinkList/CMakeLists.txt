cmake_minimum_required(VERSION 3.10)

# 1. 声明支持 C 和 C++
project(LinkedList C CXX)

# 2. 生成编译数据库
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# 3. 分别设置语言标准
set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 定义第一个程序
add_executable(test_head_insert 头插法.c)

# 定义第二个程序
add_executable(test_pos_insert 指定位置插入.c)

add_executable(test_delete 删除节点.c)

add_executable(test_reverse 反转链表.c)

add_executable(test_print 打印链表.c)
