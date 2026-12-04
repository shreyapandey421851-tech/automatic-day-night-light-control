/*
  Project: Automatic Day and Night Detection and Light Control System
  Board: Arduino UNO
  Sensor: Bare LDR + 10k ohm resistor (voltage divider)
  Display: 0.96-inch I2C OLED, SSD1306, address 0x3C (verify your module)
  Output: Low-current LED connected through a 220 ohm series resistor

  Proposed wiring:
    LDR divider: 5V -- 10k resistor --+-- A0 -- LDR -- GND
    OLED: VCC -> module-compatible supply, GND -> GND, SDA -> A4, SCL -> A5
    LED: D8 -> 220 ohm resistor -> LED anode; LED cathode -> GND

  With this divider arrangement, the analog reading generally rises in darkness.
  Measure your own sensor readings and tune NIGHT_ON_THRESHOLD and DAY_OFF_THRESHOLD.
*/

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C

const int LDR_PIN = A0;
const int LIGHT_PIN = 8;

// Starting values only. Calibrate using Serial Monitor in your room.
const int NIGHT_ON_THRESHOLD = 650;
const int DAY_OFF_THRESHOLD  = 550;

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);
bool isNight = false;

void showStatus(int sensorValue) {
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println(F("DAY / NIGHT MONITOR"));
  display.drawLine(0, 12, 127, 12, SSD1306_WHITE);
  display.setTextSize(2);
  display.setCursor(0, 20);
  display.println(isNight ? F("NIGHT") : F("DAY"));
  display.setTextSize(1);
  display.setCursor(0, 48);
  display.print(F("LDR value: "));
  display.println(sensorValue);
  display.setCursor(0, 57);
  display.print(F("Light: "));
  display.println(isNight ? F("ON") : F("OFF"));
  display.display();
}

void setup() {
  pinMode(LIGHT_PIN, OUTPUT);
  digitalWrite(LIGHT_PIN, LOW);
  Serial.begin(9600);

  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS)) {
    Serial.println(F("OLED initialization failed. Check wiring/address."));
    while (true) { }
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println(F("System starting..."));
  display.display();
  delay(1000);
}

void loop() {
  long total = 0;
  const byte sampleCount = 10;
  for (byte i = 0; i < sampleCount; i++) {
    total += analogRead(LDR_PIN);
    delay(5);
  }
  int sensorValue = total / sampleCount;

  if (!isNight && sensorValue >= NIGHT_ON_THRESHOLD) {
    isNight = true;
  } else if (isNight && sensorValue <= DAY_OFF_THRESHOLD) {
    isNight = false;
  }

  digitalWrite(LIGHT_PIN, isNight ? HIGH : LOW);
  Serial.print(F("LDR="));
  Serial.print(sensorValue);
  Serial.print(F(" | Status="));
  Serial.print(isNight ? F("NIGHT") : F("DAY"));
  Serial.print(F(" | Light="));
  Serial.println(isNight ? F("ON") : F("OFF"));
  showStatus(sensorValue);
  delay(250);
}
