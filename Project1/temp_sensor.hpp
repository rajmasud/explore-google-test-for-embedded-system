#include <cstdint>

class TempSensor {
        uint8_t addr;
public:
        TempSensor(uint8_t addr_): addr(addr_) {}

        uint8_t getAddress() const {
                return addr;
        }
};