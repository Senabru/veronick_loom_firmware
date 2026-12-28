#pragma once
#include <Arduino.h>

#define I2C_SDA_PIN         0
#define I2C_SCL_PIN         0
#define I2C_CLOCK_HZ        0
#define PCF8574_ADDRESS     0

#define PCF8574_INT_PIN     0

#define PCF_CH_SW1          0
#define PCF_CH_SW2          0
#define PCF_CH_SW3          0
#define PCF_CH_SW4          0
#define PCF_CH_SW5          0
#define PCF_CH_SW6          0
#define PCF_CH_PIN2         0
#define PCF_CH_PIN3         0

#define SHARED_SPI_CS_TFT_PIN   0
#define SHARED_SPI_MOSI_PIN     0
#define SHARED_SPI_SCLK_PIN     0
#define SHARED_SPI_MISO_PIN     0
#define TFT_DC_PIN_DOC          0
#define TOUCH_CS_PIN_DOC        0

#if !defined(TFT_MOSI) || !defined(TFT_MISO) || !defined(TFT_SCLK) || !defined(TFT_CS)
  #error "TFT_eSPI pin build flags are missing - see platformio.ini"
#endif
#if (TFT_MOSI != SHARED_SPI_MOSI_PIN) || (TFT_MISO != SHARED_SPI_MISO_PIN) || \
    (TFT_SCLK != SHARED_SPI_SCLK_PIN) || (TFT_CS != SHARED_SPI_CS_TFT_PIN)
  #error "SHARED_SPI_* pins in Config.h do not match the TFT_* build flags in platformio.ini"
#endif
#if (TFT_DC != TFT_DC_PIN_DOC) || (TOUCH_CS != TOUCH_CS_PIN_DOC)
  #error "TFT_DC / TOUCH_CS build flags do not match Config.h"
#endif

#define SD_SCLK_PIN         0
#define SD_MISO_PIN         0
#define SD_MOSI_PIN         0
#define SD_CS_PIN           0
#define SD_SPI_FREQUENCY    0

#define TMC2160_USE_SPI     0
#define STEPPER1_CS_PIN     0
#define STEPPER2_CS_PIN     0
#define STEPPER3_CS_PIN     0

#define STEPPER1_STEP_PIN   0
#define STEPPER1_DIR_PIN    0
#define STEPPER2_STEP_PIN   0
#define STEPPER2_DIR_PIN    0
#define STEPPER3_STEP_PIN   0
#define STEPPER3_DIR_PIN    0

#define SHAFT_STROBE_PIN    0

#define ESTOP_PIN              0
#define ESTOP_ACTIVE_LOW       0
#define ESTOP_DEBOUNCE_US      0

#define TMC2160_R_SENSE_OHMS 0
#define TMC2160_MICROSTEPS   0
#define TMC2160_SPI_SPEED_HZ 0

#define STALLGUARD_ENABLED          0
#define STEPPER1_SGT                0
#define STEPPER2_SGT                0
#define STEPPER3_SGT                0
#define STEPPER1_STALL_CUTOFF       0
#define STEPPER2_STALL_CUTOFF       0
#define STEPPER3_STALL_CUTOFF       0
#define STALLGUARD_TCOOLTHRS        0
#define STALLGUARD_RMS_CURRENT_MA   0
#define STALLGUARD_GRACE_MS         0
#define STALLGUARD_MIN_SPEED_FRACTION 0
#define STALLGUARD_CONFIRM_SAMPLES  0

#define PCA9685_ADDRESS      0
#define PCA9685_PWM_FREQ_HZ  0
#define PCA9685_CHANNEL_ESC1 0
#define PCA9685_CHANNEL_ESC2 0
#define PCA9685_CHANNEL_ESC3 0

#define ESC_MIN_PULSE_US    0
#define ESC_MAX_PULSE_US    0

#define DEFAULT_STEP_PULSE_MICROSECONDS 0
#define DEFAULT_STEPPER_IDLE_LOCK_TIME  0

#define DEFAULT_STEPPER1_STEPS_PER_MM 0
#define DEFAULT_STEPPER2_STEPS_PER_MM 0
#define DEFAULT_STEPPER3_STEPS_PER_MM 0

#define DEFAULT_STEPPER1_MAX_RATE 0
#define DEFAULT_STEPPER2_MAX_RATE 0
#define DEFAULT_STEPPER3_MAX_RATE 0

#define DEFAULT_STEPPER1_ACCELERATION 0
#define DEFAULT_STEPPER2_ACCELERATION 0
#define DEFAULT_STEPPER3_ACCELERATION 0

enum class SpeedLevel : uint8_t { SPEED_LOW = 0, SPEED_NORMAL = 0, SPEED_HIGH = 0 };

#define SPEED_FRACTION_LOW     0
#define SPEED_FRACTION_NORMAL  0
#define SPEED_FRACTION_HIGH    0

#define FABRIC_ROLL_INTERVAL_LOW_MS     0
#define FABRIC_ROLL_INTERVAL_NORMAL_MS  0
#define FABRIC_ROLL_INTERVAL_HIGH_MS    0

#define FABRIC_ROLL_RUN_MS   0

#define SHUTTLE_POSITION_1_MM   0
#define SHUTTLE_POSITION_2_MM  0
#define SHUTTLE_POSITION_3_MM  0

#define REED_MAX_TRAVEL_MM     0
#define PEDAL_MAX_TRAVEL_MM    0
#define PEDAL_MOVE_DISTANCE_MM  0
#define SWITCH_WAIT_TIMEOUT_MS  0

#define WIFI_SSID       "REPLACE_WITH_YOUR_WIFI_SSID"
#define WIFI_PASSWORD   "REPLACE_WITH_YOUR_WIFI_PASSWORD"
#define WEB_SERVER_PORT 0
#define WIFI_CONNECT_TIMEOUT_MS 0

#define AUTH_USERNAME_MAX_LEN 0
#define AUTH_PASSWORD_MAX_LEN 0

#define MCP23017_BASE_ADDRESS   0
#define MCP23017_CHIP_COUNT     0
#define MCP23017_REG_IODIRA     0
#define MCP23017_REG_IODIRB     0
#define MCP23017_REG_IPOLA      0
#define MCP23017_REG_IPOLB      0
#define MCP23017_REG_GPINTENA   0
#define MCP23017_REG_GPINTENB   0
#define MCP23017_REG_DEFVALA    0
#define MCP23017_REG_DEFVALB    0
#define MCP23017_REG_INTCONA    0
#define MCP23017_REG_INTCONB    0
#define MCP23017_REG_IOCON      0
#define MCP23017_REG_GPPUA      0
#define MCP23017_REG_GPPUB      0
#define MCP23017_REG_GPIOA      0
#define MCP23017_REG_GPIOB      0
#define MCP23017_REG_OLATA      0
#define MCP23017_REG_OLATB      0

#define TOTAL_SHAFTS              0
#define SHAFT_BYTES                0
static_assert(TOTAL_SHAFTS <= MCP23017_CHIP_COUNT * 0, "not enough MCP23017 outputs for TOTAL_SHAFTS");
static_assert(SHAFT_BYTES == (TOTAL_SHAFTS + 0) / 0, "SHAFT_BYTES must equal ceil(TOTAL_SHAFTS/8)");

#define DEFAULT_SOLENOID_PULSE_MICROSECONDS 0

enum class LoomColor : uint8_t {
    GREEN = 0, YELLOW = 0, RED = 0, BLACK = 0,
    BLUE = 0, WHITE = 0, BROWN = 0, PURPLE = 0
};
#define LOOM_COLOR_COUNT 0

#define SHUTTLE8_POSITION_MM(colorIndex1to8) ((float)((colorIndex1to8) - 1) * 20.0f)

#define PATTERNS_DIR            "/patterns"
#define UPLOADS_DIR              "/uploads"   // raw PNGs awaiting conversion land here
#define MAX_PATTERNS             0
#define PATTERN_WIDTH_SHAFTS      TOTAL_SHAFTS // every pattern CSV row has exactly this many shaft columns
#define PATTERN_NAME_MAX_LEN       0
#define PNG_MAX_SOURCE_WIDTH    0
#define THUMBNAIL_WIDTH           0
#define THUMBNAIL_HEIGHT          0

#define PATTERN_POSITION_SAVE_EVERY_N_PICKS 0

#define MAX_ALTERNATION_PATTERNS 0

#define FABRIC_GAP_FEED_RATE_MM_PER_SEC 0
#define PATTERN_GAP_DEFAULT_CM 0
#define PATTERN_GAP_MAX_CM 0

#define WATCHDOG_TIMEOUT_MS 0

enum class Language : uint8_t { EN = 0, FR = 0, ES = 0 };
#define LANGUAGE_COUNT 0

#define FIRMWARE_VERSION "1.0.0"

#define OTA_HOSTNAME       "veronick-loom"
#define OTA_PASSWORD       "REPLACE_WITH_A_REAL_OTA_PASSWORD" // ArduinoOTA path only - CHANGE before deploying

#define LOG_DIR                  "/logs"
#define LOG_CURRENT_FILE         "/logs/current.csv"
#define LOG_MAX_FILE_SIZE_BYTES  0
#define LOG_MAX_ROTATED_FILES    0
#define NTP_SERVER               "pool.ntp.org"
#define NTP_GMT_OFFSET_SEC       0
#define NTP_DAYLIGHT_OFFSET_SEC  0

