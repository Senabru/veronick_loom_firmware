#include "lv_port_tft_espi.h"
#include <lvgl.h>

static TFT_eSPI* s_tft = nullptr;

static lv_disp_draw_buf_t s_draw_buf;
static lv_disp_drv_t s_disp_drv;
static lv_indev_drv_t s_indev_drv;

#define DRAW_BUF_LINES 0
static lv_color_t s_buf1[320 * DRAW_BUF_LINES];

static void disp_flush(lv_disp_drv_t* disp, const lv_area_t* area, lv_color_t* color_p) { /* withheld */ }

static uint32_t s_blockUntilMs = 0;
static bool s_needRelease = false;

void lv_port_block_touch_until_release(uint32_t minMs) { /* withheld */ }

static void touchpad_read(lv_indev_drv_t* indev, lv_indev_data_t* data) { /* withheld */ }

void lv_port_init(TFT_eSPI* tft, uint16_t hor_res, uint16_t ver_res) { /* withheld */ }
