#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

#define LDR_PIN 27

Adafruit_SSD1306 display(
  SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1
);

void setup() {
  Serial.begin(115200);

  pinMode(LDR_PIN, INPUT);

  Wire.begin(21, 22);

  if (!display.begin(
    SSD1306_SWITCHCAPVCC, 0x3C
  )) {
    Serial.println("OLED not found!");
    while (true);
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
  display.setCursor(10, 20);
  display.println("LIGHT MONITOR");
  display.setCursor(10, 38);
  display.println("System Starting...");
  display.display();

  delay(2000);
}

void loop() {

  int lightState = digitalRead(LDR_PIN);

  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(10, 5);
  display.println("SMART LIGHT MONITOR");

  display.drawLine(0, 18, 128, 18, SSD1306_WHITE);

  display.setCursor(10, 28);
  display.println("Digital Sensor:");

  display.setTextSize(2);
  display.setCursor(10, 42);

  if (lightState == HIGH) {
    display.println("HIGH");
  } else {
    display.println("LOW");
  }

  display.display();

  Serial.print("LDR Digital Output: ");
  Serial.println(lightState);

  delay(300);
}