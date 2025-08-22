# CMakeLists.txt at project root
cmake_minimum_required(VERSION 3.16)
project(Project_with_gtest CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(i2c_core
  src/application/temp_sensor.cpp        # <-- matches your tree
  src/middleware/hal_i2c_bus.cpp
)
target_include_directories(i2c_core PUBLIC include src)
enable_testing()
add_subdirectory(tests)
