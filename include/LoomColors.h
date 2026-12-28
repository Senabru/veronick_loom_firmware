#pragma once
#include <Arduino.h>
#include <climits>
#include "Config.h"

struct LoomColorDef {
    LoomColor color;
    const char* name;
    uint8_t r, g, b; 
};

static const LoomColorDef LOOM_COLORS[LOOM_COLOR_COUNT] = {
    {LoomColor::GREEN,  "Green",  0x00, 0x80, 0x00},
    {LoomColor::YELLOW, "Yellow", 0xFF, 0xD7, 0x00},
    {LoomColor::RED,    "Red",    0xC0, 0x00, 0x00},
    {LoomColor::BLACK,  "Black",  0x00, 0x00, 0x00},
    {LoomColor::BLUE,   "Blue",   0x00, 0x40, 0xC0},
    {LoomColor::WHITE,  "White",  0xFF, 0xFF, 0xFF},
    {LoomColor::BROWN,  "Brown",  0x6B, 0x3F, 0x1D},
    {LoomColor::PURPLE, "Purple", 0x80, 0x00, 0x80},
};

inline uint8_t nearestLoomColorIndex1to8(uint8_t r, uint8_t g, uint8_t b) { /* withheld */ }

inline uint16_t loomColorRGB565(uint8_t index1to8) { /* withheld */ }
