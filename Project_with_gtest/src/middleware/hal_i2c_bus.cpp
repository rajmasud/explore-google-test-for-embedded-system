#include "middleware/hal_i2c_bus.hpp"

// Include the real HAL C API here in production builds, e.g.:
// #include "stm32_hal_i2c.h"

I2cStatus HalI2cBus::write(uint8_t addr7, const uint8_t* data, size_t len) {
  (void)addr7; (void)data; (void)len;
  // TODO: call HAL_I2C_Master_Transmit(...) and return Ok/Error
  return I2cStatus::Ok;
}

I2cStatus HalI2cBus::read(uint8_t addr7, uint8_t* data, size_t len) {
  (void)addr7; (void)data; (void)len;
  // TODO: call HAL_I2C_Master_Receive(...) and return Ok/Error
  return I2cStatus::Ok;
}
