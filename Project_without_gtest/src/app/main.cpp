#include "drivers/temp_sensor.hpp"
#include "hal/stm32_hal_i2c.h"

int main() {
  // On a real target, the HAL is initialized by BSP/startup code.
  I2C_HandleTypeDef hi2c1{}; // placeholder

  TempSensor sensor(&hi2c1, 0x48);

  float c = 0.0f;
  if (sensor.readCelsius(c)) {
    // do something with 'c'
  } else {
    // handle error ...
  }
  return 0;
}
