# Validation report — I want to create a

Generated: 2026-11-27T17:29:19.503Z
Overall: error
Errors: 2 · Warnings: 12

## Domain results

### mechanical — warn
- [warning] W_CONNECTOR_BLOCKED — USB power supply 5 V / 2 A usb-cable is not reachable: Add an access opening on the top face so the usb-cable can be plugged in.

### electrical — error
- [warning] W_LOGIC_LEVEL — OLED display 0.96" I²C expects 5 V logic: ESP32 DevKit V1 drives 3.3 V logic on GPIO21. Check the input threshold of OLED display 0.96" I²C.
- [warning] W_LOGIC_LEVEL — OLED display 0.96" I²C expects 5 V logic: ESP32 DevKit V1 drives 3.3 V logic on GPIO22. Check the input threshold of OLED display 0.96" I²C.
- [warning] W_LOGIC_LEVEL — PIR motion sensor expects 5 V logic: ESP32 DevKit V1 drives 3.3 V logic on GPIO4. Check the input threshold of PIR motion sensor.
- [warning] W_LOGIC_LEVEL — HC-SR04 ultrasonic distance expects 5 V logic: ESP32 DevKit V1 drives 3.3 V logic on GPIO5. Check the input threshold of HC-SR04 ultrasonic distance.
- [warning] W_LOGIC_LEVEL — HC-SR04 ultrasonic distance expects 5 V logic: ESP32 DevKit V1 drives 3.3 V logic on GPIO13. Check the input threshold of HC-SR04 ultrasonic distance.
- [warning] W_LOGIC_LEVEL — Push button 12 mm expects 5 V logic: ESP32 DevKit V1 drives 3.3 V logic on GPIO14. Check the input threshold of Push button 12 mm.
- [warning] W_LOGIC_LEVEL — Active buzzer module expects 5 V logic: ESP32 DevKit V1 drives 3.3 V logic on GPIO16. Check the input threshold of Active buzzer module.
- [warning] W_LOGIC_LEVEL — Relay module (1 channel) expects 5 V logic: ESP32 DevKit V1 drives 3.3 V logic on GPIO17. Check the input threshold of Relay module (1 channel).
- [error] E_MISSING_POWER — USB power supply 5 V / 2 A has no power: Connect +5V to a supply rail.
- [error] E_MISSING_GROUND — USB power supply 5 V / 2 A has no ground: Every module needs a shared ground with the board.

### software — ok
Compilation: unavailable on this platform (no Arduino CLI). Static checks were run instead.
No findings.

### integration — warn
- [warning] W_UNWIRED — Resistor 220 Ω is not wired: The part is in the assembly but has no electrical connection.
- [warning] W_UNWIRED — Resistor 10 kΩ is not wired: The part is in the assembly but has no electrical connection.
- [warning] W_UNWIRED — USB power supply 5 V / 2 A is not wired: The part is in the assembly but has no electrical connection.

## Unverified engineering assumptions

- ESP32 DevKit V1: 30-pin dev-board outline; pin order differs between clone vendors.
- PIR motion sensor: 32 × 24 mm board with a domed lens; the dome adds height. Detection cone is representative.
- Push button 12 mm: 12 mm tactile switch body; cap height varies.
- Active buzzer module: 12 mm buzzer on a small breakout; sound pressure level is not specified by the vendor.
- Relay module (1 channel): Module outline representative. Mains switching is out of scope for this POC.
- Half-size breadboard: 400 tie-point half-size outline approximated.
- USB power supply 5 V / 2 A: Representative wall-adapter body; the actual vendor enclosure varies.

## Scope

Wiring-level validation only. No PCB layout, no SPICE simulation, no thermal or certification analysis.
