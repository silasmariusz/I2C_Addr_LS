/*
##
##                  _____
##                 /   _)))
##                /   / 6 6
##               (   (    \         Hey babe, look at this damn cool
##               /  ,' __=          code i found on the internet!
##              / __) /_  )        ______________________________________
##             ( /   ~  `(                 /                             
##              / / .) .) )     ../////      _____________        win'98
##             ( /\    (_       \   , ,     |        '\\\\\\            
##              \| \  '  \       C    \     |        ' ____|_           
##              :o /      \       \D_/      |   +    '||::::::          
##               /\    _/  )   ___| (___    |        '||_____|          
##               \/     )  |  /  \ ~ /  \   \'_______|_____|            
##                |    /   | /'\  \_/ _' \  ___/____|___\___            
##             ___|___/\___|(  <_ _____|/_\|    _    '  <<<:|           
##            /              '-/ \________ |_________'___o_o|
##           /                 \~/::::::::|                  \
##          /                  '=========='                   \
##         /___________________________________________________\     
##           |                                               |         .__
##           |                                               |    .___/____\
##                                                                         #
## +--------------------------------------------------------------------+  #
## |  copyNotRight (c) 1984-EOL                                         |  #
## |  License      : BSM-BullSHitMaker.txt                              |  #
## |  author       : Silas Mariusz Grzybacz                             |  #
## |  RELEASED FOR : DevSpark & forum.qnap.net.pl                       |  #
## +--------------------------------------------------------------------+  #
##                                                                         #
############################################################################
*/

/*
 * I2C Address Lookup Library (i2c_addr_ls.h)
 * Automatically generated based on Adafruit, SparkFun, and DFRobot 
 * product catalogs.
 * Provides easy mapping of I2C addresses to sensor names 
 * and descriptions.
 */

#pragma once

#include <stdint.h>
#include <stddef.h>

struct I2CDeviceInfo {
    uint8_t address;
    const char* name;
    const char* description;
};

// The comprehensive list of standard I2C addresses including AirSense components
const I2CDeviceInfo I2C_KNOWN_DEVICES[] = {
    {0x00, "General Call", "Reserved - general call address"},
    {0x01, "CBUS", "Reserved for CBUS compatibility"},
    {0x02, "I2C Compat", "Reserved for I2C-compatible bus variants"},
    {0x03, "AS3935", "Lightning/EM detector"},
    {0x04, "HS-mode / MiCS-6814", "Reserved / Grove Multichannel Gas"},
    {0x05, "HS-mode", "Reserved for HS-mode controller"},
    {0x06, "HS-mode", "Reserved for HS-mode controller"},
    {0x07, "HS-mode", "Reserved for HS-mode controller"},
    {0x0B, "LC709203F", "Fuel Gauge and Battery Monitor"},
    {0x0C, "MLX90393", "3-Axis Magnetometer"},
    {0x0D, "MLX90393", "3-Axis Magnetometer"},
    {0x0E, "MAG3110 / MLX90393", "3-Axis Magnetometer"},
    {0x0F, "MLX90393", "3-Axis Magnetometer"},
    {0x10, "VEML7700 / PA1010D / BMM150", "Ambient Light / GPS / Magnetometer"},
    {0x11, "Si4713 / BMM150", "FM Transmitter / Magnetometer"},
    {0x12, "PMSA0031 / BMM150", "Gas Sensor / Magnetometer"},
    {0x13, "VCNL40x0 / BMM150 / Qwiic RFID", "Proximity / Magnetometer / RFID"},
    {0x14, "BMM350 / BMA400", "Precision Mag / Accelerometer"},
    {0x15, "BMA400", "Ultra-low power Accelerometer"},
    {0x18, "LIS331 / LIS3DH / MCP9808 / MicroPressure", "Accel / Temp / Pressure"},
    {0x19, "LSM303 / LIS2DW12 / MiCS-6814", "Accel+Mag / Pimoroni Gas"},
    {0x1A, "AGS02MA / MCP9808", "TVOC Gas / Temp"},
    {0x1B, "MCP9808", "Temperature Sensor"},
    {0x1C, "FXOS8700 / LIS3MDL / MMA845x / MCP9808", "IMU / Mag / Accel / Temp"},
    {0x1D, "ADXL34x / LSM9DS0 / MMA845x", "Accel / IMU"},
    {0x1E, "HMC5883 / VCM5883L / LIS3MDL / LSM9DS0", "Magnetometer / IMU"},
    {0x1F, "FXOS8700 / MCP9808", "IMU / Temp"},
    {0x20, "MCP230xx / FXAS21002 / CH423", "GPIO Expander / Gyro / IO"},
    {0x21, "MCP230xx / FXAS21002", "GPIO Expander / Gyro"},
    {0x22, "MCP230xx", "GPIO Expander"},
    {0x23, "BH1750 / MCP230xx", "Light Sensor / GPIO Expander"},
    {0x24, "PN532 / MCP230xx", "NFC/RFID / GPIO Expander"},
    {0x25, "MCP230xx", "GPIO Expander"},
    {0x26, "MSA301 / MCP230xx", "Accelerometer / GPIO Expander"},
    {0x27, "MCP230xx", "GPIO Expander"},
    {0x28, "BNO055 / BHI260 / CAP1188 / TSL2591", "IMU / Smart Sensor / Touch / Light"},
    {0x29, "VL53L5CX / BHI260 / TCS34725 / TSL2591", "ToF / Smart Sensor / Color / Light"},
    {0x2A, "CAP1188 / DS1841 / DS3502", "Touch / Potentiometer / Temp"},
    {0x2B, "CAP1188 / DS1841 / DS3502", "Touch / Potentiometer / Temp"},
    {0x2C, "CAP1188 / PCT2075", "Touch / Temp"},
    {0x2D, "CAP1188 / PCT2075", "Touch / Temp"},
    {0x2E, "PCT2075", "Temperature Sensor"},
    {0x30, "NeoKey / NeoSlider / Voice Recorder", "Mechanical Keys / Potentiometer / Audio"},
    {0x31, "NeoKey / NeoSlider", "Mechanical Keys / Potentiometer"},
    {0x32, "NeoKey / NeoSlider / ZMOD4410", "Mechanical Keys / Potentiometer / Indoor AQI"},
    {0x33, "MLX90640 / ZMOD4510", "Thermal Camera / Outdoor AQI (NO2+O3)"},
    {0x34, "NeoKey / NeoSlider", "Mechanical Keys / Potentiometer"},
    {0x35, "NeoKey / NeoSlider", "Mechanical Keys / Potentiometer"},
    {0x36, "MAX17048 / Rotary Encoder", "Fuel Gauge / Encoder"},
    {0x37, "Rotary Encoder / NeoKey", "Encoder / Keys"},
    {0x38, "AHT20 / VEML6070 / FT6x06", "Hum/Temp / UV / Touch"},
    {0x39, "AS7341 / AS7343 / APDS-9960 / TSL2561", "Color / Light / Proximity"},
    {0x3A, "PCF8577C", "LCD Driver"},
    {0x3B, "NeoKey / Rotary Encoder", "Keys / Encoder"},
    {0x3C, "SSD1306 / SH1106 / CH1115", "OLED Display"},
    {0x3D, "SSD1306 / SH1106 / CH1115", "OLED Display"},
    {0x3E, "ST75256 / NeoKey", "LCD / Keys"},
    {0x3F, "ST75256 / NeoKey", "LCD / Keys"},
    {0x40, "INA219 / INA260 / HDC1008 / MS8607", "Power / PHT / Hum/Temp"},
    {0x41, "INA219 / INA260 / HTU31D", "Power / Touch / Hum/Temp"},
    {0x42, "INA219 / HDC1008", "Power / Hum/Temp"},
    {0x43, "INA219 / INA260 / HDC1008", "Power / Hum/Temp"},
    {0x44, "SHT4x / OPT4048 / INA219", "Temp/Hum / Color / Power"},
    {0x45, "SHT31 / INA219 / INA260", "Temp/Hum / Power"},
    {0x46, "BMP581 / BMP585 / INA219 / INA260", "Precision Pressure / Power"},
    {0x47, "BMP581 / BMP585 / INA219 / INA260", "Precision Pressure / Power"},
    {0x48, "ADS1115 / TMP117 / PCF8591", "ADC / Temp / ADC+DAC"},
    {0x49, "ADS1115 / AS7262 / TMP117", "ADC / Color / Temp"},
    {0x4A, "BNO085 / ADS1115 / TMP117", "IMU / ADC / Temp"},
    {0x4B, "BNO085 / ADS1115 / TMP117", "IMU / ADC / Temp"},
    {0x4C, "EMC2101 / PCF8591", "Fan Controller / ADC+DAC"},
    {0x4D, "PCF8591 / INA219", "ADC+DAC / Power"},
    {0x4E, "PCF8591 / INA219", "ADC+DAC / Power"},
    {0x4F, "PCF8591 / INA219", "ADC+DAC / Power"},
    {0x50, "24LCxx EEPROM / MB85RC", "EEPROM / FRAM"},
    {0x51, "MB85RC / Gamepad", "FRAM / Gamepad"},
    {0x52, "Nunchuck / MB85RC", "Controller / FRAM"},
    {0x53, "LTR390 / ADXL345", "UV Sensor / Accelerometer"},
    {0x54, "MB85RC / BMV080", "FRAM / Particulate"},
    {0x55, "MB85RC / BMV080", "FRAM / Particulate"},
    {0x56, "MB85RC / BMV080", "FRAM / Particulate"},
    {0x57, "BMV080 / MAX3010x", "Particulate Matter / Pulse"},
    {0x58, "SGP30 / AW9523", "TVOC+eCO2 / GPIO"},
    {0x59, "SGP40 / SGP41 / AW9523", "VOC+NOx Index / GPIO"},
    {0x5A, "CCS811 / MPR121 / DRV2605", "VOC / Touch / Haptic"},
    {0x5B, "CCS811 / MPR121", "VOC / Touch"},
    {0x5C, "ILPS22QS / LPS22 / AM2315", "Pressure/QVAR / Hum/Temp"},
    {0x5D, "LPS22 / LPS35HW / MPR121", "Pressure / Touch"},
    {0x5E, "TLV493D", "3-Axis Magnetometer"},
    {0x5F, "HTS221", "Humidity/Temperature"},
    {0x60, "MCP4725 / ATECC608 / Thermocouple", "DAC / Crypto / Temp"},
    {0x61, "SCD30 / MCP4725 / Si5351A", "NDIR CO2 / DAC / Clock"},
    {0x62, "SCD40 / SCD41 / MCP4725", "NDIR CO2 / DAC"},
    {0x63, "Si4713 / MCP4725", "FM Transmitter / DAC"},
    {0x64, "Voice Recognition / MCP4725", "Voice AI / DAC"},
    {0x65, "MCP4725 / MCP9600", "DAC / Temp"},
    {0x66, "MCP4725 / MCP9600", "DAC / Temp"},
    {0x67, "MCP4725 / MCP9600", "DAC / Temp"},
    {0x68, "DS3231 / MPU6050 / BMI270 / ITG3205", "RTC / IMU / Smart IMU / Gyro"},
    {0x69, "SEN5x / MPU6050 / BMI270 / ITG3205", "Env Node (PM/VOC) / IMU / Gyro"},
    {0x6A, "LSM6DSOX / LSM9DS0", "IMU (Accel+Gyro)"},
    {0x6B, "LSM6DSOX / LSM9DS0", "IMU"},
    {0x6C, "Qwiic Button", "I2C Button"},
    {0x6D, "Qwiic Button", "I2C Button"},
    {0x6E, "Qwiic Button", "I2C Button"},
    {0x6F, "Qwiic Button", "I2C Button"},
    {0x70, "TCA9548 / HT16K33 / MiCS-VZ-89TE", "I2C MUX / LED Matrix / SGX Indoor AQI"},
    {0x71, "TCA9548 / HT16K33 / O2 Sensor", "I2C MUX / LED Matrix / Oxygen"},
    {0x72, "TCA9548 / HT16K33 / O2 Sensor", "I2C MUX / LED Matrix / Oxygen"},
    {0x73, "TCA9548 / HT16K33 / GR10-30", "I2C MUX / LED Matrix / Gesture"},
    {0x74, "AS7331 / TCA9548 / IS31FL3731 / DFRobot Gas", "Medical UV / MUX / LED / Gas (H2S, H2...)"},
    {0x75, "TCA9548 / IS31FL3731 / DFRobot Gas", "I2C MUX / LED Matrix / Gas (H2S, H2...)"},
    {0x76, "BME280 / BME68x / BME690 / MS8607 / DFRobot Gas", "Env / AI Gas / Pressure / PHT / Gas"},
    {0x77, "BME688 / BME690 / BME280 / BMP280 / DFRobot Gas", "AI Gas / Env / Pressure / Gas"},
    {0x78, "Reserved", "Reserved for 10-bit I2C addressing"},
    {0x79, "Reserved", "Reserved for 10-bit I2C addressing"},
    {0x7A, "Reserved", "Reserved for 10-bit I2C addressing"},
    {0x7B, "Reserved", "Reserved for 10-bit I2C addressing"}
};

const size_t I2C_KNOWN_DEVICES_COUNT = sizeof(I2C_KNOWN_DEVICES) / sizeof(I2C_KNOWN_DEVICES[0]);

inline const char* getI2CDeviceName(uint8_t addr) {
    for (size_t i = 0; i < I2C_KNOWN_DEVICES_COUNT; ++i) {
        if (I2C_KNOWN_DEVICES[i].address == addr) {
            return I2C_KNOWN_DEVICES[i].name;
        }
    }
    return "Unknown Device";
}

inline const char* getI2CDeviceDesc(uint8_t addr) {
    for (size_t i = 0; i < I2C_KNOWN_DEVICES_COUNT; ++i) {
        if (I2C_KNOWN_DEVICES[i].address == addr) {
            return I2C_KNOWN_DEVICES[i].description;
        }
    }
    return "No description available";
}