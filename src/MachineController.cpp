#include "MachineController.h"
#include "Settings.h"
#include "AuthManager.h"
#include "EventLogger.h"
#include <esp_sleep.h>
#include <esp_system.h>
#include <esp_task_wdt.h>
#include <SPI.h>
#include <cstring>

volatile bool MachineController::_fabricRollStartFlag = false;
volatile bool MachineController::_fabricRollStopFlag = false;
volatile bool MachineController::_switchWaitTimeoutFlag = false;
volatile bool MachineController::_gapFeedDoneFlag = false;

static bool isRunningState(MachineState s) { /* withheld */ }

static bool waitsOnSwitch(MachineState s) { /* withheld */ }

static bool cycleEndingState(MachineState s) { /* withheld */ }

void MachineController::begin() { /* withheld */ }

void MachineController::update() { /* withheld */ }

void MachineController::startMachine() { /* withheld */ }

void MachineController::stopMachine() { /* withheld */ }

void MachineController::resumeMachine() { /* withheld */ }

void MachineController::setSpeed(SpeedLevel level) { /* withheld */ }

void MachineController::setShuttleTurns(uint8_t shuttleIndex1to3, uint16_t turns) { /* withheld */ }

bool MachineController::loadPattern(const char* name) { /* withheld */ }

void MachineController::unloadPattern() { /* withheld */ }

const char* MachineController::loadedPatternName() const { /* withheld */ }

void MachineController::setAlternationPatterns(const char names[][24], uint8_t count) { /* withheld */ }

const char* MachineController::alternationPatternAt(uint8_t index) const { /* withheld */ }

void MachineController::setPatternGapCm(float cm) { /* withheld */ }

void MachineController::shutdownMachine() { /* withheld */ }

void MachineController::onPin3SleepTrigger() { /* withheld */ }

void MachineController::onEmergencyStop() { /* withheld */ }

bool MachineController::isEstopActive() const { /* withheld */ }

uint16_t MachineController::turnsFor(uint8_t shuttleIndex1to3) const { /* withheld */ }

const char* MachineController::stateName() const { /* withheld */ }

void MachineController::printDiagnostics(Print& out) const { /* withheld */ }

void MachineController::printStallGuardValues(Print& out) { /* withheld */ }

void MachineController::enterState(MachineState newState) { /* withheld */ }

void MachineController::applyStateOutputs() { /* withheld */ }

void MachineController::allMotorsOffImmediate() { /* withheld */ }

void MachineController::allMotorsOff() { /* withheld */ }

void MachineController::checkSafety() { /* withheld */ }

void MachineController::checkStallGuard() { /* withheld */ }

void MachineController::updateShuttleChangeCheck() { /* withheld */ }

void MachineController::beginShuttleChange() { /* withheld */ }

void MachineController::advanceToNextConfiguredShuttle() { /* withheld */ }

void MachineController::beginPatternPick() { /* withheld */ }

void MachineController::beginPatternShuttleChange() { /* withheld */ }

void MachineController::beginPatternGapFeed() { /* withheld */ }

bool MachineController::advanceAlternationPattern() { /* withheld */ }

void MachineController::persistPatternPositionNow() { /* withheld */ }

void MachineController::savePatternPositionIfDue() { /* withheld */ }

void MachineController::restorePatternPositionOnLoad(const char* name) { /* withheld */ }

float MachineController::speedFraction() const { /* withheld */ }

unsigned long MachineController::fabricRollIntervalMs() const { /* withheld */ }

void MachineController::startFabricRollTimers() { /* withheld */ }

void MachineController::stopFabricRollTimers() { /* withheld */ }

void MachineController::armSwitchWaitTimeout() { /* withheld */ }

void MachineController::disarmSwitchWaitTimeout() { /* withheld */ }

void MachineController::fabricRollIntervalCallback(TimerHandle_t) { /* withheld */ }
void MachineController::fabricRollDurationCallback(TimerHandle_t) { /* withheld */ }
void MachineController::switchWaitTimeoutCallback(TimerHandle_t) { /* withheld */ }
void MachineController::gapFeedDurationCallback(TimerHandle_t) { /* withheld */ }

bool MachineController::isSafeForFirmwareUpdate() const { /* withheld */ }

void MachineController::noteLoopTiming(uint32_t loopMicros) { /* withheld */ }

void MachineController::printLoopStats(Print& out) { /* withheld */ }

void MachineController::resetPickCount() { /* withheld */ }

void MachineController::resetWeavingCount() { /* withheld */ }
