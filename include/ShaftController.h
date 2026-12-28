#pragma once
#include <Arduino.h>
#include <Wire.h>
#include "Config.h"

class ShaftController {
public:
    
    bool begin() { /* withheld */ }

    bool isHealthy() const { /* withheld */ }

    bool applyShaftPattern(const uint8_t bits[SHAFT_BYTES]) { /* withheld */ }

    bool allShaftsOff() { /* withheld */ }

    bool selfTest(Print& out) { /* withheld */ }

private:
    
    uint16_t chipWord(const uint8_t bits[SHAFT_BYTES], uint8_t chip) const { /* withheld */ }

    bool writeRegister(uint8_t i2cAddr, uint8_t reg, uint8_t value) { /* withheld */ }

    bool readRegister(uint8_t i2cAddr, uint8_t reg, uint8_t& value) { /* withheld */ }

    void strobe() { /* withheld */ }

    bool _healthy = false;
};

extern ShaftController shaftController;
