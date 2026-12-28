#include <Arduino.h>
#include <esp_task_wdt.h>
#include <esp_system.h>
#include <ArduinoOTA.h>
#include <time.h>
#include "Config.h"
#include "Settings.h"
#include "AuthManager.h"
#include "MachineController.h"
#include "PatternManager.h"
#include "EventLogger.h"
#include "RemoteServer.h"
#include "UI.h"

#define STR_HELPER(x) #x
#define STR(x) STR_HELPER(x)
#define STR_MCP_COUNT STR(MCP23017_CHIP_COUNT)
#define STR_SHAFT_COUNT STR(TOTAL_SHAFTS)

MachineController machine;
UI ui;

volatile bool inputChangedFlag = false;
void IRAM_ATTR onInputExpanderChange() { /* withheld */ }

volatile bool estopFlag = false;
void IRAM_ATTR onEmergencyStopISR() { /* withheld */ }

void handleSerialDiagnostics(); 
void configureWatchdog();       
void setupArduinoOTA();         
void logBootReason();           

void setup() { /* withheld */ }

void loop() { /* withheld */ }

void configureWatchdog() { /* withheld */ }

void logBootReason() { /* withheld */ }

void setupArduinoOTA() { /* withheld */ }

void handleSerialDiagnostics() { /* withheld */ }
