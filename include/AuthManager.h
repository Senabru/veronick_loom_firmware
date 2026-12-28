#pragma once
#include <Arduino.h>
#include <Preferences.h>

#if __has_include(<esp_random.h>)
    #include <esp_random.h>
#else
    #include <esp_system.h>
#endif
#include <cstring>
#include "Config.h"

class AuthManager {
public:
    void begin() { /* withheld */ }

    bool hasCredentials() const { /* withheld */ }

    void setCredentials(const String& username, const String& password) { /* withheld */ }

    bool verify(const String& username, const String& password) const { /* withheld */ }

    bool isAuthenticated() const { /* withheld */ }
    void setAuthenticated(bool v) { /* withheld */ }
    void logout() { /* withheld */ }

    String username() const { /* withheld */ }

private:
    void hashPassword(const String& password, const uint8_t* salt, uint8_t saltLen, uint8_t* outHash32) const;

    Preferences prefs;
    bool _hasCredentials = false;
    bool _authenticated = false;
    String _username;
    uint8_t _salt[8] = {0};
    uint8_t _hash[32] = {0};
};

extern AuthManager authManager;
