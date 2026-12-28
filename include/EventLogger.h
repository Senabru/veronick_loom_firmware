#pragma once
#include <Arduino.h>
#include <SD.h>
#include "Config.h"

class EventLogger {
public:

    bool begin(bool sdAvailable);

    void log(const char* eventType, const String& details = "");

    String getRecentLines(uint16_t maxLines) const;

private:
    void rotateIfNeeded();
    String timestamp() const;

    bool _available = false;
};

extern EventLogger eventLogger;
