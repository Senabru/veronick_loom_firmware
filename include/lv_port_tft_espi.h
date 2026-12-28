#pragma once
#include <TFT_eSPI.h>

void lv_port_init(TFT_eSPI* tft, uint16_t hor_res, uint16_t ver_res);

void lv_port_block_touch_until_release(uint32_t minMs);
