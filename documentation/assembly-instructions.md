# Assembly instructions — I want to create a

Enclosure interior: 108 × 235 × 52 mm, wall 2.4 mm.

## 1. Prepare the shell

- OLED display 0.96" I²C window: front face, 21.7 × 11.2 mm at (45.15, 22.5).
- ESP32 DevKit V1 usb-micro access: left face, 8 × 5 mm at (14, 4).
- PIR motion sensor aperture: bottom face, 24 × 18 mm at (44, 9).
- HC-SR04 ultrasonic distance aperture: bottom face, 24 × 15 mm at (16.5, 66.5).
- Active buzzer module vent slots: top face, 15 × 12 mm at (57, 64).
- Relay module (1 channel) screw-terminal access: front face, 26 × 8 mm at (26, 5).
- Push button 12 mm aperture: bottom face, 12 × 7 mm at (6, 158.5).
- Mounting points: 4 × 3.2 mm holes in the base.

## 2. Fit the parts

- U1 ESP32 DevKit V1: x 6.0, y 0.0, z 6.0 mm.
- U2 PIR motion sensor: x 40.0, y 0.0, z 6.0 mm.
- U3 HC-SR04 ultrasonic distance: x 6.0, y 0.0, z 64.0 mm.
- U4 Active buzzer module: x 57.0, y 0.0, z 64.0 mm.
- U5 Relay module (1 channel): x 6.0, y 0.0, z 90.0 mm.
- U8 USB power supply 5 V / 2 A: x 55.0, y 0.0, z 90.0 mm.
- SW1 Push button 12 mm: x 6.0, y 0.0, z 156.0 mm.
- R1 Resistor 220 Ω: x 24.0, y 0.0, z 156.0 mm.
- R2 Resistor 10 kΩ: x 36.3, y 0.0, z 156.0 mm.
- U6 Half-size breadboard: x 6.0, y 0.0, z 174.0 mm.
- DS1 OLED display 0.96" I²C: x 42.4, y 14.2, z 230.0 mm (front-mounted).

## 3. Wire the netlist

| Net | From | To |
| --- | --- | --- |
| +5V | U1 · VIN | U2 · VCC |
| GND | U1 · GND | U2 · GND |
| GND | U1 · GND | SW1 · 2 |
| +5V | U1 · VIN | U3 · VCC |
| GND | U1 · GND | U3 · GND |
| +5V | U1 · VIN | U4 · VCC |
| GND | U1 · GND | U4 · GND |
| +5V | U1 · VIN | DS1 · VCC |
| GND | U1 · GND | DS1 · GND |
| +5V | U1 · VIN | U5 · VCC |
| GND | U1 · GND | U5 · GND |
| GPIO21 | U1 · GPIO21 | DS1 · SDA |
| GPIO22 | U1 · GPIO22 | DS1 · SCL |
| GPIO4 | U1 · GPIO4 | U2 · OUT |
| GPIO5 | U1 · GPIO5 | U3 · TRIG |
| GPIO13 | U1 · GPIO13 | U3 · ECHO |
| GPIO14 | U1 · GPIO14 | SW1 · 1 |
| GPIO16 | U1 · GPIO16 | U4 · I/O |
| GPIO17 | U1 · GPIO17 | U5 · IN |

## 4. Flash the firmware

Language: arduino. Files: config.h, sketch.ino, README.md.
Compilation is not performed by this application — open the sketch in the Arduino IDE or run `arduino-cli compile` locally.

## 5. Parts

- 1 × ESP32 DevKit V1 (Espressif ESP32-WROOM-32) — U1
- 1 × PIR motion sensor (Generic HC-SR501) — U2
- 1 × Push button 12 mm (Generic Tactile momentary) — SW1
- 1 × HC-SR04 ultrasonic distance (Generic HC-SR04) — U3
- 1 × Active buzzer module (Generic 5 V active buzzer) — U4
- 1 × OLED display 0.96" I²C (Generic SSD1306 128×64) — DS1
- 1 × Relay module (1 channel) (Generic SRD-05VDC-SL-C) — U5
- 1 × Resistor 220 Ω (Generic 1/4 W carbon film) — R1
- 1 × Resistor 10 kΩ (Generic 1/4 W carbon film) — R2
- 1 × Half-size breadboard (Generic 400 tie-point) — U6
- 1 × Jumper wires (set) (Generic M-M 20 cm) — U7
- 1 × USB power supply 5 V / 2 A (Generic 5 V 2 A adapter) — U8

Estimated total: $35.49 (catalog street prices, excluding shipping).
