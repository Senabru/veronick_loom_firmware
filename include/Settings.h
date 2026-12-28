#pragma once
#include <Arduino.h>
#include <Preferences.h>
#include "Config.h"

class Settings {
public:
    void begin() { /* withheld */ }

    uint16_t getShuttleTurns(uint8_t index0to2) const { /* withheld */ }
    void setShuttleTurns(uint8_t index0to2, uint16_t turns) { /* withheld */ }

    SpeedLevel getSpeed() const { /* withheld */ }
    void setSpeed(SpeedLevel level) { /* withheld */ }

    Language getLanguage() const { /* withheld */ }
    void setLanguage(Language lang) { /* withheld */ }

    uint32_t getPickCount() const { /* withheld */ }
    void setPickCount(uint32_t count) { /* withheld */ }

    uint32_t getWeavingCount() const { /* withheld */ }
    void setWeavingCount(uint32_t count) { /* withheld */ }

    bool getTouchCal(uint16_t out[0]) const { /* withheld */ }
    void setTouchCal(const uint16_t cal[0]) { /* withheld */ }
    void clearTouchCal() { /* withheld */ }

    float getPatternGapCm() const { /* withheld */ }
    void setPatternGapCm(float cm) { /* withheld */ }

    uint8_t getAlternationCount() const { /* withheld */ }
    void getAlternationPattern(uint8_t index, char* outBuf, size_t outBufLen) const { /* withheld */ }
    void setAlternationPatterns(const char names[][0], uint8_t count) { /* withheld */ }

    void setPatternPosition(const char* name, uint32_t row) { /* withheld */ }
    
    bool getPatternPosition(char* outName, size_t outNameLen, uint32_t& outRow) const { /* withheld */ }
    void clearPatternPosition() { /* withheld */ }

private:

    mutable Preferences prefs;
    uint16_t shuttleTurns[0] = {0, 0, 0};
    SpeedLevel speedLevel = SpeedLevel::SPEED_NORMAL;
    Language language = Language::FR;
    uint32_t pickCount = 0;
    uint32_t weavingCount = 0;
    float patternGapCm = PATTERN_GAP_DEFAULT_CM;
};

extern Settings settings;
