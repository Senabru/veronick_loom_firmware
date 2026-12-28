#pragma once
#include <Arduino.h>
#include <SD.h>
#include <SPI.h>
#include "Config.h"

class PatternManager {
public:

    bool begin();
    bool isMounted() const { /* withheld */ }
    const char* lastError() const { /* withheld */ } 
    uint16_t rescan();                     

    uint16_t count() const { /* withheld */ }
    const char* nameAt(uint16_t index) const;

    bool loadThumbnailInto(const char* name, uint16_t* rgb565Buffer) const; 

    bool loadPattern(const char* name);    
    void unloadPattern();
    bool isLoaded() const { /* withheld */ }
    const char* loadedName() const { /* withheld */ }
    uint32_t rowCount() const { /* withheld */ }

    bool readNextRow(uint8_t& shuttleColor1to8, uint8_t bits[SHAFT_BYTES], bool& wrapped);

    bool seekToRow(uint32_t rowIndex0based);

    bool peekRow(uint32_t rowIndex0based, uint8_t& shuttleColor1to8, uint8_t bits[SHAFT_BYTES]);
    void closePreview(); 

private:
    void rewindToDataStart();
    static size_t readLine(File& f, char* buf, size_t cap); 
    bool parseRow(const char* line, uint8_t& shuttleColor1to8, uint8_t bits[SHAFT_BYTES]);
    bool _mounted = false;
    char _lastError[40] = {0};

    char _catalog[MAX_PATTERNS][24]; 
    uint16_t _catalogCount = 0;

    File _file;
    char _loadedName[24] = {0};
    uint32_t _rowCount = 0;
    uint32_t _dataStartOffset = 0;

    File _previewFile;
    uint32_t _previewNextRow = 0; 
};

extern PatternManager patternManager;
