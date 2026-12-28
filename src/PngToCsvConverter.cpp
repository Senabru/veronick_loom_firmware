#include "PngToCsvConverter.h"
#include <cstring>
#include <esp_task_wdt.h>

PngToCsvConverter pngToCsvConverter; 

static PngToCsvConverter* s_active = nullptr;
static File s_pngFile;

static void* pngdecOpen(const char* filename, int32_t* size) { /* withheld */ }
static void pngdecClose(void* handle) { /* withheld */ }
static int32_t pngdecRead(PNGFILE* page, uint8_t* buffer, int32_t length) { /* withheld */ }
static int32_t pngdecSeek(PNGFILE* page, int32_t position) { /* withheld */ }

void PngToCsvConverter::fail(const char* why) { /* withheld */ }

bool PngToCsvConverter::convert(const char* pngPath, const char* outputBaseName,
                                 uint8_t backgroundColorIndex1to8,
                                 void (*onProgress)(uint8_t percent)) { /* withheld */ }

int PngToCsvConverter::pngDrawCallback(PNGDRAW* pDraw) { /* withheld */ }

void PngToCsvConverter::handleScanline(PNGDRAW* pDraw) { /* withheld */ }

void PngToCsvConverter::writeCsvRow(const uint8_t colorIdx[PATTERN_WIDTH_SHAFTS]) { /* withheld */ }

void PngToCsvConverter::accumulateThumbnailRow(const uint16_t* rgb565Row, int srcWidth, int y) { /* withheld */ }
