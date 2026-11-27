# I want to create a — firmware

Target board: ESP32 DevKit V1 (ESP32-WROOM-32)

## Pin bindings

| Part | Pin | MCU pin | Protocol |
| --- | --- | --- | --- |
| U3 HC-SR04 ultrasonic distance | ECHO | GPIO13 | gpio |
| SW1 Push button 12 mm | 1 | GPIO14 | gpio |
| U4 Active buzzer module | I/O | GPIO16 | gpio |
| U5 Relay module (1 channel) | IN | GPIO17 | gpio |
| DS1 OLED display 0.96" I²C | SDA | GPIO21 | i2c |
| DS1 OLED display 0.96" I²C | SCL | GPIO22 | i2c |
| U2 PIR motion sensor | OUT | GPIO4 | gpio |
| U3 HC-SR04 ultrasonic distance | TRIG | GPIO5 | gpio |

## Libraries

- Adafruit SSD1306
- Adafruit GFX Library
- Arduino core

Generated files mirror the circuit. Re-generating from the workspace produces a
change set you can review before it replaces this file.
