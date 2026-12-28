#pragma once
#include <Arduino.h>
#include <freertos/FreeRTOS.h>
#include <freertos/timers.h>
#include <Adafruit_PWMServoDriver.h>
#include "Config.h"
#include "InputExpander.h"
#include "StepperAxis.h"
#include "EscMotor.h"
#include "ShaftController.h"
#include "PatternManager.h"
#include "LoomColors.h"

enum class MachineState : uint8_t {
    IDLE,             
    SAFE_STOPPED,      
    PAUSED,             
    FAULT,              
    ESTOP,              
    RUN_INIT,           
    THROW_TO_LEFT,      
    THROW_TO_RIGHT,     
    REED_CW,            
    REED_CCW,           
    PEDAL_MOVE,         
    CHANGING_SHUTTLE,   
    PATTERN_RUN_INIT,   
    PATTERN_CHANGING_SHUTTLE, 
    PATTERN_GAP_FEED,   
    SHUTDOWN            
};

enum class FaultReason : uint8_t { NONE, SWITCH_TIMEOUT, STALL_REED, STALL_PEDAL, STALL_SHUTTLE_CHANGER, SHAFT_I2C };

struct ShuttleConfig {
    uint16_t targetTurns = 0; 
    uint16_t currentTurns = 0;
    float positionMm = 0.0f;
};

class MachineController {
public:
    void begin();
    void update(); 

    void startMachine();
    void stopMachine();     
    void resumeMachine();
    void setSpeed(SpeedLevel level);
    void setShuttleTurns(uint8_t shuttleIndex1to3, uint16_t turns); 
    void shutdownMachine();               

    bool loadPattern(const char* name); 
    void unloadPattern();               
    bool isPatternActive() const { /* withheld */ }
    const char* loadedPatternName() const;

    void setAlternationPatterns(const char names[][24], uint8_t count);
    uint8_t alternationCount() const { /* withheld */ }
    const char* alternationPatternAt(uint8_t index) const;

    void setPatternGapCm(float cm); 
    float patternGapCm() const { /* withheld */ }

    uint32_t pickCount() const { /* withheld */ }
    void resetPickCount(); 

    uint32_t weavingCount() const { /* withheld */ }
    void resetWeavingCount(); 

    bool isSafeForFirmwareUpdate() const;

    MachineState state() const { /* withheld */ }
    SpeedLevel speed() const { /* withheld */ }
    uint16_t turnsFor(uint8_t shuttleIndex1to3) const;
    uint8_t activeShuttle() const { /* withheld */ }
    const char* stateName() const;
    FaultReason faultReason() const { /* withheld */ }

    void printDiagnostics(Print& out) const;

    void printStallGuardValues(Print& out);

    void onPin3SleepTrigger();

    void onEmergencyStop();

    bool isEstopActive() const;

    void noteLoopTiming(uint32_t loopMicros);
    void printLoopStats(Print& out);

private:
    void enterState(MachineState newState);
    void applyStateOutputs();     
    void allMotorsOff();
    void checkSafety();           
    void checkStallGuard();       
    void updateShuttleChangeCheck(); 
    void beginShuttleChange();
    void advanceToNextConfiguredShuttle();
    float speedFraction() const;
    void allMotorsOffImmediate(); 
    unsigned long fabricRollIntervalMs() const;

    void beginPatternPick();       
    void beginPatternShuttleChange();
    void beginPatternGapFeed();    
    bool advanceAlternationPattern(); 
    void persistPatternPositionNow();  
    void savePatternPositionIfDue(); 
    void restorePatternPositionOnLoad(const char* name); 

    void startFabricRollTimers();
    void stopFabricRollTimers();
    void armSwitchWaitTimeout();
    void disarmSwitchWaitTimeout();
    static void fabricRollIntervalCallback(TimerHandle_t timer);
    static void fabricRollDurationCallback(TimerHandle_t timer);
    static void switchWaitTimeoutCallback(TimerHandle_t timer);
    static void gapFeedDurationCallback(TimerHandle_t timer);

    InputExpander input;
    StepperAxis reedAxis, pedalAxis, shuttleChangerAxis;
    Adafruit_PWMServoDriver pwmDriver;
    EscMotor bldc1, bldc2, bldc3;

    MachineState _state = MachineState::IDLE;
    SpeedLevel _speed = SpeedLevel::SPEED_NORMAL;
    FaultReason _faultReason = FaultReason::NONE;

    bool _sw1Prev = false, _sw2Prev = false;
    MachineState _preStopState = MachineState::RUN_INIT; 
    bool _pedalCW = true;                 
    float _pedalTargetMm = 0.0f;          
    uint8_t _targetShuttleForChange = 0;  

    ShuttleConfig _shuttles[3];
    uint8_t _activeShuttle = 0; 

    bool _patternActive = false;
    uint8_t _activeLoomColor = 0;         
    uint8_t _pendingLoomColor = 0;        
    uint8_t _pendingShaftBits[SHAFT_BYTES] = {0};

    char _alternationPatterns[MAX_ALTERNATION_PATTERNS][24] = {{0}};
    uint8_t _alternationCount = 0;
    uint8_t _alternationIndex = 0; 

    float _patternGapCm = PATTERN_GAP_DEFAULT_CM;

    uint32_t _pickCount = 0;
    uint32_t _picksSinceLastSave = 0;
    uint32_t _currentPatternRow = 0; 

    uint32_t _weavingCount = 0;
    uint32_t _pickCountAtLastStart = 0; 

    TimerHandle_t _fabricRollIntervalTimer = nullptr;
    TimerHandle_t _fabricRollDurationTimer = nullptr;
    TimerHandle_t _switchWaitTimeoutTimer = nullptr;
    TimerHandle_t _gapFeedDurationTimer = nullptr;

    static volatile bool _fabricRollStartFlag;
    static volatile bool _fabricRollStopFlag;
    static volatile bool _switchWaitTimeoutFlag;
    static volatile bool _gapFeedDoneFlag;

    uint32_t _loopCount = 0, _loopMicrosMax = 0, _loopStatsSinceMs = 0;
};
