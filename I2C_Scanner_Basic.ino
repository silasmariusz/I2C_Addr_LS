/*
 * Basic test and demonstration for the I2C_Addr_LS library.
 * This file is also used by GitHub Actions to verify compilation.
 */

#include <Arduino.h>
#include <i2c_addr_ls.h>

void setup() {
    Serial.begin(115200);
    Serial.println("I2C Scanner Library Test Loaded.");
    
    // Example: Looking up address 0x40 (Usually INA219 or HDC1008)
    const char* name = getI2CDeviceName(0x40);
    const char* desc = getI2CDeviceDesc(0x40);
    
    Serial.print("Device 0x40 is: ");
    Serial.println(name);
    Serial.println(desc);
}

void loop() {}