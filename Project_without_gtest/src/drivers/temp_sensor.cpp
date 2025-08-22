#include "drivers/temp_sensor.hpp"

bool TempSensor::readCelsius(float& out) {
  uint8_t reg = 0x00;               // temperature register (example)
  uint8_t buf[2] = {0, 0};

  if (HAL_I2C_Master_Transmit(hi2c_, static_cast<uint16_t>(addr_ << 1),
                              &reg, 1, 10) != HAL_OK) {
    return false;
  }

  if (HAL_I2C_Master_Receive(hi2c_, static_cast<uint16_t>(addr_ << 1),
                             buf, 2, 10) != HAL_OK) {
    return false;
  }

  // Placeholder conversion (fill real math later)
  (void)buf;
  out = 0.0f;
  return true;
}
