#include <Wire.h>
#include <Adafruit_BMP280.h>

Adafruit_BMP280 bmp;

void setup() {
  Serial.begin(115200);
  delay(1000);

  // Use the I2C pins from your original program
  Wire.begin(8, 10);

  Serial.println("Checking BMP280...");

  if (!bmp.begin(0x76)) {
    Serial.println("Not found at 0x76, trying 0x77...");
    if (!bmp.begin(0x77)) {
      Serial.println("BMP280 not found at 0x76 or 0x77.");
      Serial.println("Check wiring, I2C pins, power, and sensor type.");
      while (true) delay(1000);
    }
  }

  Serial.println("BMP280 found!");
}

void loop() {
  float temperature = bmp.readTemperature();
  float pressure = bmp.readPressure() / 100.0F; // Pa to hPa

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Pressure: ");
  Serial.print(pressure);
  Serial.println(" hPa");

  delay(2000);
}
