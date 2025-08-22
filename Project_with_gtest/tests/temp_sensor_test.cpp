#include <gtest/gtest.h>
#include <gmock/gmock.h>
#include "../src/application/temp_sensor.hpp"
#include "mock_i2c_bus.hpp"

using ::testing::_;
using ::testing::Return;
using ::testing::DoAll;
using ::testing::SetArrayArgument;

TEST(TempSensor, HappyPathSkeleton) {
  MockI2cBus bus;
  TempSensor sensor(&bus, 0x48);

  EXPECT_CALL(bus, write(0x48, _, 1))
      .WillOnce(Return(I2cStatus::Ok));

  uint8_t rx[2] = {0x00, 0x00}; // dummy bytes for now
  EXPECT_CALL(bus, read(0x48, _, 2))
      .WillOnce(DoAll(SetArrayArgument<1>(rx, rx+2), Return(I2cStatus::Ok)));

  float c = -999.f;
  EXPECT_TRUE(sensor.readCelsius(c));
  // EXPECT_NEAR(c, expected, 0.01f); // add real math later
}
