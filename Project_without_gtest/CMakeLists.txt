cmake_minimum_required(VERSION 3.16)
project(i2c_demo_no_iface CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(device_app
  src/app/main.cpp
  src/drivers/temp_sensor.cpp
)
target_include_directories(device_app PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/src
)

