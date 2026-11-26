#include <Wire.h>
#include <Adafruit_AHTX0.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Fonts/Picopixel.h>

#define SCREEN_WIDTH  64
#define SCREEN_HEIGHT 48
#define OLED_ADDR     0x3C

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);
Adafruit_AHTX0 aht;

void setup() {
Serial.begin(115200);
delay(1000);
Wire.begin();
   if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
    while (true) delay(10); // OLED not found
   }
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setFont(&Picopixel);
  display.setCursor(0, 7);  // Custom fonts use a baseline cursor
    display.println(F("agag!"));
  display.display();
  

  if (!aht.begin()) {
    while (true) Serial.println("Not found"); // Sensor not found
  }
}

void loop() {
  sensors_event_t humidity, temperature;
  aht.getEvent(&humidity, &temperature);

  display.clearDisplay();
  display.setCursor(0, 10);
  display.print(F("Temp: "));
  display.print(temperature.temperature, 1);
  display.print(F(" C"));

  display.setCursor(0, 25);
  display.print(F("Hum: "));
  display.print(humidity.relative_humidity, 1);
  display.print(F("%"));

  display.display();
  delay(2000);
}
