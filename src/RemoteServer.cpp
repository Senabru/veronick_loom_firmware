#include "RemoteServer.h"
#include "AuthManager.h"
#include "EventLogger.h"
#include "mbedtls/base64.h"
#include <esp_task_wdt.h>

RemoteServer remoteServer; 

void RemoteServer::begin(MachineController* controller) { /* withheld */ }

void RemoteServer::handle() { /* withheld */ }

bool RemoteServer::headerAuthorized() { /* withheld */ }

bool RemoteServer::checkAuth(bool grantStart) { /* withheld */ }

void RemoteServer::handleRoot() { /* withheld */ }

void RemoteServer::handleStatus() { /* withheld */ }

void RemoteServer::handleStart() { /* withheld */ }
void RemoteServer::handleStop()     { /* withheld */ }
void RemoteServer::handleResume()   { /* withheld */ }
void RemoteServer::handleShutdown() { /* withheld */ }

void RemoteServer::handleSetSpeed() { /* withheld */ }

void RemoteServer::handleSetShuttle() { /* withheld */ }

void RemoteServer::handlePatternsList() { /* withheld */ }

void RemoteServer::handlePatternLoad() { /* withheld */ }

void RemoteServer::handlePatternUnload() { /* withheld */ }

void RemoteServer::handleUpload() { /* withheld */ }

void RemoteServer::handleUploadComplete() { /* withheld */ }

void RemoteServer::handleLog() { /* withheld */ }

void RemoteServer::handleOtaUpload() { /* withheld */ }

void RemoteServer::handleOtaUploadComplete() { /* withheld */ }
