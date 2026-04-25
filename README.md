# I2C_Addr_LS

A comprehensive I2C address lookup library for Arduino, ESP-IDF, and PlatformIO environments. It automatically maps I2C addresses to sensor names and descriptions based on extensive catalogs from Adafruit, SparkFun, DFRobot, Renesas, Sensirion, Bosch Sensortec, and other major sensor manufacturers.

Perfect for building advanced I2C scanners, diagnostic dashboards, and dynamic hardware routing systems!

## Installation

**PlatformIO**
Add the following to your `platformio.ini`:
```ini
lib_deps =
  silasmariusz/I2C_Addr_LS
```
*(Alternatively, you can link directly to this GitHub repository URL).*

**Arduino IDE**
Install directly via the Arduino Library Manager by searching for **I2C_Addr_LS**, or download this repository as a `.ZIP` and navigate to `Sketch` -> `Include Library` -> `Add .ZIP Library`.

## Usage

The library provides two simple, non-blocking functions to retrieve device information by passing its 8-bit I2C address.

### `getI2CDeviceName(uint8_t addr)`
Returns a `const char*` containing the short name of the device or standard bus role.
* Example output: `"BME280 / BME68x / BME690 / MS8607 / DFRobot Gas"` or `"Unknown Device"`

### `getI2CDeviceDesc(uint8_t addr)`
Returns a `const char*` containing a broader description of the sensor's functionality.
* Example output: `"Env / AI Gas / Pressure / PHT / Gas"` or `"No description available"`

## Example: Smart I2C Scanner

```cpp
#include <Arduino.h>
#include <Wire.h>
#include <i2c_addr_ls.h>

void setup() {
    Serial.begin(115200);
    Wire.begin();
    
    Serial.println("Scanning I2C bus...");
    
    for (uint8_t addr = 1; addr < 127; addr++) {
        Wire.beginTransmission(addr);
        if (Wire.endTransmission() == 0) {
            const char* name = getI2CDeviceName(addr);
            const char* desc = getI2CDeviceDesc(addr);
            
            Serial.printf("Found device at 0x%02X: %s (%s)\n", addr, name, desc);
        }
    }
}

void loop() {}
```

## Author & License
Created by Silas Mariusz Grzybacz.