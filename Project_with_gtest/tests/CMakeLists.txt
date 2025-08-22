cmake_minimum_required(VERSION 3.16)
project(i2c_demo_tests CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ---- googletest
include(FetchContent)
set(BUILD_GMOCK ON CACHE BOOL "" FORCE)
set(INSTALL_GTEST OFF CACHE BOOL "" FORCE)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

# ---- code under test (re-declare here so tests can link when configuring in tests/)
# add_library(i2c_core
#   ../src/application/temp_sensor.cpp
#   ../src/hal/hal_i2c_bus.cpp
# )

target_include_directories(i2c_core PUBLIC
  ${CMAKE_CURRENT_LIST_DIR}/../include
  ${CMAKE_CURRENT_LIST_DIR}/../src
)

# ---- tests
add_executable(temp_sensor_tests
  temp_sensor_test.cpp
  mock_i2c_bus.hpp
)

target_include_directories(temp_sensor_tests PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(temp_sensor_tests PRIVATE
  i2c_core
  GTest::gtest_main
  GTest::gmock
)

include(GoogleTest)
gtest_discover_tests(temp_sensor_tests)
