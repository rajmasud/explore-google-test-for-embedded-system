#pragma once
#include "iface/i_bus_i2c.hpp"

// Forward-declare your HAL type to keep this header light.
struct HAL_I2C_Handle;

// Thin adapter: real hardware implementation of the interface.
class HalI2cBus : public IBusI2c {
public:
  explicit HalI2cBus(HAL_I2C_Handle* h) : h_(h) {}
  I2cStatus write(uint8_t addr7, const uint8_t* data, size_t len) override;
  I2cStatus read (uint8_t addr7,       uint8_t* data, size_t len) override;
private:
  HAL_I2C_Handle* h_;
};
