#include <gtest/gtest.h>
#include "temp_sensor.hpp"

TEST(TempSensorTest, AddressIsStored){
        TempSensor sensor(0x48);

        EXPECT_EQ(sensor.getAddress(), 0x48);

}