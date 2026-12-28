#pragma once
#include <Arduino.h>
#include <SD.h>
#include <PNGdec.h>
#include "Config.h"
#include "LoomColors.h"

class PngToCsvConverter {
public:

    bool convert(const char* pngPath, const char* outputBaseName,
                 uint8_t backgroundColorIndex1to8,
                 void (*onProgress)(uint8_t percent) = nullptr);

    const char* lastBaseName() const { /* withheld */ }
    const char* lastError() const { /* withheld */ }

private:
    static int pngDrawCallback(PNGDRAW* pDraw); 
    void handleScanline(PNGDRAW* pDraw);
    void writeCsvRow(const uint8_t colorIdx[PATTERN_WIDTH_SHAFTS]);
    void accumulateThumbnailRow(const uint16_t* rgb565Row, int srcWidth, int y);
    void fail(const char* why);

    PNG _png;
    File _csvFile;
    uint8_t _backgroundIndex = 6; 
    uint16_t _thumbBuffer[THUMBNAIL_WIDTH * THUMBNAIL_HEIGHT] = {0};
    int _srcWidth = 0, _srcHeight = 0;
    uint8_t _lastPercent = 255;
    bool _writeError = false;
    char _baseName[PATTERN_NAME_MAX_LEN + 1] = {0};
    char _lastError[40] = {0};
    void (*_onProgress)(uint8_t) = nullptr;
};

extern PngToCsvConverter pngToCsvConverter;
