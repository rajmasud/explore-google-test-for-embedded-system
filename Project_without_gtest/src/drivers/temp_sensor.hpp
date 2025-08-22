#pragma once
#include <cstdint>
#include "hal/stm32_hal_i2c.h"

// NOTE: This design depends directly on the HAL C API (no abstraction).
class TempSensor {
public:
  TempSensor(I2C_HandleTypeDef* hi2c, uint8_t addr7)
  : hi2c_(hi2c), addr_(addr7) {}

  // Returns true on success; writes Celsius to 'out'.
  bool readCelsius(float& out);

private:
  I2C_HandleTypeDef* hi2c_;
  uint8_t            addr_;
};
