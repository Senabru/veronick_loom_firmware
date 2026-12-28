#include "AuthManager.h"
#include <mbedtls/sha256.h>

AuthManager authManager; 

void AuthManager::hashPassword(const String& password, const uint8_t* salt, uint8_t saltLen, uint8_t* outHash32) const { /* withheld */ }
