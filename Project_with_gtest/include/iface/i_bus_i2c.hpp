#pragma once
#include <cstdint>
#include <cstddef>

enum class I2cStatus { Ok, Error };

// The ONLY thing your domain code depends on.
struct IBusI2c {
  virtual ~IBusI2c() = default;
  virtual I2cStatus write(uint8_t addr7, const uint8_t* data, size_t len) = 0;
  virtual I2cStatus read (uint8_t addr7,       uint8_t* data, size_t len) = 0;
};
