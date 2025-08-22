#pragma once
#include <cstdint>
#include "../../include/iface/i_bus_i2c.hpp"

// Domain class uses ONLY the interface (not the HAL).
class TempSensor {
public:
  TempSensor(IBusI2c* bus, uint8_t addr7) : bus_(bus), addr_(addr7) {}
  // Skeleton: returns true on success, writes Celsius to out (fill later).
  bool readCelsius(float& out);

private:
  IBusI2c* bus_;
  uint8_t  addr_;
};
