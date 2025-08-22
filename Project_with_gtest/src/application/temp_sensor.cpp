#include "application/temp_sensor.hpp"

bool TempSensor::readCelsius(float& out) {
  // 1) select register (example: 0x00)
  uint8_t reg = 0x00;
  if (bus_->write(addr_, &reg, 1) != I2cStatus::Ok) return false;

  // 2) read two bytes
  uint8_t buf[2] = {0, 0};
  if (bus_->read(addr_, buf, 2) != I2cStatus::Ok) return false;

  // 3) convert to Celsius (placeholder — fill real math later)
  (void)buf;        // avoid unused warning in the skeleton
  out = 0.0f;       // dummy value for now
  return true;
}
