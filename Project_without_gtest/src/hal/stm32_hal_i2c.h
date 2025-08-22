#pragma once
#include <cstdint>

#ifdef __cplusplus
extern "C" {
#endif

// Dummy types to mirror a vendor HAL; replace with the real ones on target.
typedef struct {
  void* instance;
} I2C_HandleTypeDef;

typedef enum {
  HAL_OK = 0,
  HAL_ERROR = 1
} HAL_StatusTypeDef;

// Real HAL provides these. On target you link vendor libs.
// On host you’d need stubs or linker-wraps; I am just declaring here
HAL_StatusTypeDef HAL_I2C_Master_Transmit(I2C_HandleTypeDef* hi2c,
                                          uint16_t devAddress,
                                          uint8_t* pData,
                                          uint16_t size,
                                          uint32_t timeout);

HAL_StatusTypeDef HAL_I2C_Master_Receive(I2C_HandleTypeDef* hi2c,
                                         uint16_t devAddress,
                                         uint8_t* pData,
                                         uint16_t size,
                                         uint32_t timeout);

#ifdef __cplusplus
}
#endif
