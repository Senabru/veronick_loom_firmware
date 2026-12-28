#pragma once
#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>
#include <SD.h>
#include <Update.h>
#include "Config.h"
#include "MachineController.h"
#include "PatternManager.h"

class RemoteServer {
public:
    void begin(MachineController* controller);
    void handle(); 
    bool isWifiConnected() const { /* withheld */ } 

private:
    bool checkAuth(bool grantStart = false);
    bool headerAuthorized(); 
    void handleRoot();
    void handleStatus();
    void handleStart();
    void handleStop();
    void handleResume();
    void handleShutdown();
    void handleSetSpeed();
    void handleSetShuttle();

    void handlePatternsList();
    void handlePatternLoad();
    void handlePatternUnload();
    void handleUpload();       
    void handleUploadComplete(); 

    void handleLog(); 

    void handleOtaUpload();          
    void handleOtaUploadComplete();  
    bool _otaInProgress = false;
    bool _otaError = false;

    WebServer server{WEB_SERVER_PORT};
    MachineController* machine = nullptr;
    bool wifiConnected = false;
    File _uploadFile;
    bool _uploadAllowed = false;
};

extern RemoteServer remoteServer;
