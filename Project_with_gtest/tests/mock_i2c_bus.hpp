#pragma once
#include <gmock/gmock.h>
#include "../include/iface/i_bus_i2c.hpp"

// Test-only mock of the interface. No HAL here.
class MockI2cBus : public IBusI2c {
public:
  MOCK_METHOD(I2cStatus, write, (uint8_t, const uint8_t*, size_t), (override));
  MOCK_METHOD(I2cStatus, read,  (uint8_t,       uint8_t*, size_t), (override));
};
