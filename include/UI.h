#pragma once
#include <Arduino.h>
#include <TFT_eSPI.h>
#include <SD.h>
#include <lvgl.h>
#include "lv_port_tft_espi.h"
#include "Config.h"
#include "MachineController.h"
#include "PatternManager.h"
#include "PngToCsvConverter.h"
#include "Strings.h"

enum class Screen : uint8_t {
    MAIN, SPEED_SELECT, SHUTTLE_CONFIG, LOGIN,
    SD_MENU, PATTERN_PICKER, PNG_PICKER, BACKGROUND_COLOR_PICKER, CONVERTING,
    PATTERN_PREVIEW, ALTERNATION_PICKER, GAP_KEYPAD, LANGUAGE_SELECT, COUNTER_VIEW,
    BOOT_WELCOME, BOOT_LOGO
};
enum class LoginStep : uint8_t { ENTER_USERNAME, ENTER_PASSWORD, CONFIRM_PASSWORD };

class UI {
public:
    void begin(MachineController* controller);
    void update(); 

private:
    struct Btn {
        int16_t x, y, w, h;
        StringKey labelKey;   
                               
        uint16_t color;
        void (UI::*onPress)();
    };

    enum class UIAction : uint32_t {
        START, STOP, RESUME, OPEN_SPEED, OPEN_SHUTTLE, SHUTDOWN,
        OPEN_SD_MENU, OPEN_COUNTER, OPEN_LANGUAGE,
        SHUTTLE_INC1, SHUTTLE_DEC1, SHUTTLE_INC2, SHUTTLE_DEC2,
        SHUTTLE_INC3, SHUTTLE_DEC3, SHUTTLE_SAVE,
    };
    static bool isLvglScreen(Screen s) { /* withheld */ }
    static uint8_t lvglIndexFor(Screen s); 
    static void actionEventCb(lv_event_t* e);
    void handleAction(UIAction action);
    lv_obj_t* makeButton(lv_obj_t* parent, int16_t x, int16_t y, int16_t w, int16_t h,
                          const char* label, uint16_t color565, UIAction action);

    lv_obj_t* buildMainScreen();
    lv_obj_t* buildShuttleScreen();
    void updateStatusLabel();     
    void updateShuttleLabels();   
    static void statusTimerCb(lv_timer_t* timer);

    lv_obj_t* buildBootWelcomeScreen();
    lv_obj_t* buildBootLogoScreen();
    static void bootWelcomeTimerCb(lv_timer_t* timer);
    static void bootLogoTimerCb(lv_timer_t* timer);
    Screen postBootScreen = Screen::MAIN; 
    lv_timer_t* bootTimer = nullptr;      
    static void bootSkipCb(lv_event_t* e); 

    static const uint8_t NUM_LVGL_SCREENS = 4; 
    enum LvglScreenIdx : uint8_t { LVGL_MAIN = 0, LVGL_SHUTTLE = 1, LVGL_BOOT_WELCOME = 2, LVGL_BOOT_LOGO = 3 };
    lv_obj_t* lvglScreens[NUM_LVGL_SCREENS] = {nullptr, nullptr, nullptr, nullptr};
    lv_obj_t* statusLabel = nullptr;
    lv_obj_t* shuttleLabels[3] = {nullptr, nullptr, nullptr};
    Screen lastScreen = Screen::MAIN; 
    void handleScreenTransition();    
    const char* stateText() const;    
    void flashMessage(StringKey key, const char* detail = nullptr); 
    unsigned long messageClearAt = 0;
    bool legacyNeedRelease = false;   

    void drawSpeedScreen(bool full);
    void drawLoginScreen(bool full);
    void drawSdMenuScreen(bool full);
    void drawPatternPickerScreen(bool full);
    void drawPngPickerScreen(bool full);
    void drawBackgroundColorPickerScreen(bool full);
    void drawConvertingScreen(bool full);
    void drawPatternPreviewScreen(bool full);
    void drawAlternationPickerScreen(bool full);
    void drawGapKeypadScreen(bool full);
    void drawLanguageSelectScreen(bool full);
    void drawCounterScreen(bool full);
    void drawButton(const Btn& b);
    bool hit(const Btn& b, int16_t tx, int16_t ty);
    void handleTouch(int16_t tx, int16_t ty);
    void handleListTouch(int16_t tx, int16_t ty); 

    void onStart();
    void onStop();
    void onResume();
    void onOpenSpeed();
    void onOpenShuttle();
    void onShutdown();
    void onSpeedLow();
    void onSpeedNormal();
    void onSpeedHigh();
    void onBackToMain();
    void onShuttleInc1(); void onShuttleDec1();
    void onShuttleInc2(); void onShuttleDec2();
    void onShuttleInc3(); void onShuttleDec3();
    void onOpenLanguage();
    void onLanguageEN(); void onLanguageFR(); void onLanguageES();
    void onOpenCounter();
    void onCounterBack();
    void onCounterResetTap(); 

    void onOpenSdMenu();
    void onOpenChoosePattern();
    void onOpenConvertPng();
    void onUnloadPattern();
    void onSdMenuBack();
    void onPatternListPrevPage();
    void onPatternListNextPage();
    void onPngListPrevPage();
    void onPngListNextPage();
    void onListBack();
    void onBackgroundColorBack();
    void onBgColor1(); void onBgColor2(); void onBgColor3(); void onBgColor4();
    void onBgColor5(); void onBgColor6(); void onBgColor7(); void onBgColor8();
    static void staticConvertProgress(uint8_t percent);
    void drawConvertProgress(uint8_t percent);

    void onPreviewScrollUp();
    void onPreviewScrollDown();
    void onPreviewStartWeaving();
    void onPreviewBack();

    void onOpenAlternationPicker();
    void handleAlternationListTouch(int16_t tx, int16_t ty);
    void onAlternationDone();
    void onAlternationPrevPage();
    void onAlternationNextPage();

    void onOpenGapKeypad();
    void onGapDigit0(); void onGapDigit1(); void onGapDigit2(); void onGapDigit3(); void onGapDigit4();
    void onGapDigit5(); void onGapDigit6(); void onGapDigit7(); void onGapDigit8(); void onGapDigit9();
    void onGapDot();
    void onGapDelete();
    void onGapDone();

    void onKeypadDigit0(); void onKeypadDigit1(); void onKeypadDigit2();
    void onKeypadDigit3(); void onKeypadDigit4(); void onKeypadDigit5();
    void onKeypadDigit6(); void onKeypadDigit7(); void onKeypadDigit8(); void onKeypadDigit9();
    void onKeypadDelete();
    void onKeypadNext();     
    void keypadDigit(char d);
    void submitLogin();

    Language lang() const { /* withheld */ }

    TFT_eSPI tft = TFT_eSPI();
    MachineController* machine = nullptr;
    Screen screen = Screen::MAIN;
    Screen screenBeforePreview = Screen::SD_MENU; 
    bool needsFullRedraw = true;
    unsigned long lastStatusRedraw = 0;
    Language currentLanguage = Language::FR;

    Btn* _speedButtons = nullptr;
    Btn* _loginButtons = nullptr;
    Btn* _sdMenuButtons = nullptr;
    Btn* _bgColorButtons = nullptr;
    Btn* _previewButtons = nullptr;
    Btn* _alternationButtons = nullptr;
    Btn* _gapButtons = nullptr;
    Btn* _languageButtons = nullptr;
    Btn* _counterButtons = nullptr;

    unsigned long counterResetArmedAt = 0;
    static const unsigned long COUNTER_RESET_CONFIRM_WINDOW_MS = 3000;

    uint16_t editTurns[3] = {0, 0, 0};

    static const uint8_t PATTERNS_PER_PAGE = 5;
    uint16_t patternPage = 0;

    static const uint8_t MAX_UPLOAD_FILES = 50;
    static const uint8_t UPLOADS_PER_PAGE = 6;
    char uploadCatalog[MAX_UPLOAD_FILES][32] = {{0}};
    uint8_t uploadCatalogCount = 0;
    uint16_t uploadPage = 0;
    void rescanUploads();

    char pendingConvertFile[32] = {0}; 
    uint8_t convertProgressPercent = 0;
    void beginConversion(uint8_t backgroundColorIndex1to8); 
    void chooseBackgroundColorAndConvert(uint8_t index1to8); 

    char previewPatternName[24] = {0}; 
    uint32_t previewScrollRow = 0;

    char alternationSelection[MAX_ALTERNATION_PATTERNS][24] = {{0}};
    uint8_t alternationSelectedCount = 0;
    uint16_t alternationPage = 0;
    bool isPatternSelected(const char* name) const;

    char gapBuf[8] = {0};
    uint8_t gapBufLen = 0;

    static UI* s_instance; 

    bool isSetupMode = false;         
    LoginStep loginStep = LoginStep::ENTER_USERNAME;
    char usernameBuf[AUTH_USERNAME_MAX_LEN + 1] = {0};
    char passwordBuf[AUTH_PASSWORD_MAX_LEN + 1] = {0};
    char passwordConfirmBuf[AUTH_PASSWORD_MAX_LEN + 1] = {0};
    uint8_t bufLen = 0;
    StringKey loginErrorKey = StringKey::STRING_KEY_COUNT; 

    enum class PendingAction : uint8_t { NONE, START };
    PendingAction pendingAction = PendingAction::NONE;
    void beginLoginFlow(PendingAction action);
};
