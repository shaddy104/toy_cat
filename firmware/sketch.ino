// YOTZ STUDIO — generated sketch
// Wiring, pin numbers and libraries are derived from the project's netlist.
// Arduino compilation is not available in this environment; run `arduino-cli compile` locally.

#include "config.h"
#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

long distanceCm = -1;
bool motionDetected = false;
bool muteAlarm = false;
bool lastButton = HIGH;
Adafruit_SSD1306 oled(128, 64, &Wire, -1);
bool displayReady = false;
bool sensorFault = false;
unsigned long lastSample = 0;

void readSensors() {
  digitalWrite(5, LOW);
  delayMicroseconds(2);
  digitalWrite(5, HIGH);
  delayMicroseconds(10);
  digitalWrite(5, LOW);
  const long echoUs = pulseIn(13, HIGH, 30000UL);
  distanceCm = echoUs == 0 ? -1 : echoUs / 58;
  motionDetected = digitalRead(4) == HIGH;
  const bool button = digitalRead(14);
  if (lastButton == HIGH && button == LOW) muteAlarm = !muteAlarm;
  lastButton = button;
}

void updateOutputs() {
  const bool alarm = motionDetected;
  digitalWrite(16, alarm && !muteAlarm ? HIGH : LOW);
  Serial.print("[sample] ");
  Serial.print("dist="); Serial.print(distanceCm); Serial.print("cm ");
  Serial.print(motionDetected ? "motion " : "idle ");
  Serial.println();
}

void updateDisplay() {
  if (!displayReady) return;
  oled.clearDisplay();
  oled.setCursor(0, 26);
  oled.print("Dist: ");
  oled.print(distanceCm);
  oled.print(" cm");
  oled.setCursor(0, 26);
  oled.print(motionDetected ? "MOTION" : "clear ");
  oled.setCursor(0, 44);
  oled.print("OK");
  oled.display();
}

void setup() {
  Serial.begin(9600);
  pinMode(5, OUTPUT);
  pinMode(13, INPUT);
  pinMode(4, INPUT);
  pinMode(14, INPUT_PULLUP);
  pinMode(16, OUTPUT);
  digitalWrite(16, LOW);
  displayReady = oled.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  if (!displayReady) {
    Serial.println("[warn] SSD1306 not found on I2C 0x3C");
  } else {
    oled.clearDisplay();
    oled.setTextSize(1);
    oled.setTextColor(SSD1306_WHITE);
  }
}

void loop() {
  const unsigned long now = millis();
  if (now - lastSample < SAMPLE_INTERVAL_MS) return;
  lastSample = now;

  readSensors();
  if (sensorFault) {
    Serial.println("[error] sensor read failed — holding last value");
  }
  updateOutputs();
  updateDisplay();
}
