#pragma once
#include <Arduino.h>
#include <Wire.h>
#include "Config.h"

class InputExpander {
public:
    bool begin() { /* withheld */ }

    void refresh() { /* withheld */ }

    bool inputFault() const { /* withheld */ }

    bool sw1() const { /* withheld */ }
    bool sw2() const { /* withheld */ }
    bool sw3() const { /* withheld */ }
    bool sw4() const { /* withheld */ }
    bool sw5() const { /* withheld */ }
    bool sw6() const { /* withheld */ }
    bool pin2() const { /* withheld */ }
    bool pin3() const { /* withheld */ }

private:
    uint8_t raw = 0;
    bool _fault = false;
};
