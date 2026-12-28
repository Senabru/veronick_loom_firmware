#pragma once
#include <Arduino.h>
#include <Adafruit_PWMServoDriver.h>
#include "Config.h"

class EscMotor {
public:
    void begin(Adafruit_PWMServoDriver* pwmDriver, uint8_t channel) { /* withheld */ }

    void setSpeedFraction(float fraction) { /* withheld */ }

    void spin() { /* withheld */ }

    void stop() { /* withheld */ }

    bool isRunning() const { /* withheld */ }

private:
    void applyThrottle() { /* withheld */ }

    void writePulseMicroseconds(int pulseUs) { /* withheld */ }

    Adafruit_PWMServoDriver* _pwm = nullptr;
    uint8_t _channel = 0;
    float _speedFraction = 1.0f;
    bool _running = false;
};
