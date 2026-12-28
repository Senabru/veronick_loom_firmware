#pragma once
#include <Arduino.h>
#include <SPI.h>
#include <AccelStepper.h>
#include <TMCStepper.h>
#include "Config.h"

class StepperAxis {
public:
    void begin(uint8_t stepPin, uint8_t dirPin, uint8_t csPin, float stepsPerMm,
               float maxRateMmPerMin, float accelMmPerSec2, int8_t sgt) { /* withheld */ }

    bool driverPresent() const { /* withheld */ }

    void setSpeedFraction(float fraction) { /* withheld */ }

    void runContinuousCW()  { /* withheld */ }
    void runContinuousCCW() { /* withheld */ }
    void moveToMm(float mm) { /* withheld */ }
    void stopSmoothly()     { /* withheld */ }  
    void stopNow()          { /* withheld */ } 

    bool isRunning()        { /* withheld */ }
    long currentStep()      { /* withheld */ }
    float currentMm()       { /* withheld */ }
    void resetPositionMm(float mm) { /* withheld */ }

    void update() { /* withheld */ }

    void setEnabled(bool enabled) { /* withheld */ }

    uint16_t stallGuardResult() { /* withheld */ }

    bool isStalled(uint16_t cutoff) { /* withheld */ }

private:
    AccelStepper stepper{AccelStepper::DRIVER, 0, 0};
    TMC2160Stepper* driver = nullptr;
    uint8_t _csPin = 0;
    bool _driverPresent = false;
    float _stepsPerMm = 1.0f;
    float _maxRateStepsPerSec = 0.0f;
    float _accelStepsPerSec2 = 0.0f;
    uint8_t _sgLowSamples = 0;
    unsigned long _runningSinceMs = 0;
    unsigned long _lastSgReadMs = 0;
};
