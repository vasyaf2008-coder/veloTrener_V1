#include <TFT_eSPI.h>

TFT_eSPI tft = TFT_eSPI();



void setup() {
  
  // put your setup code here, to run once:
  tft.init();
  tft.setRotation(0);
  tft.fillScreen(TFT_BLACK);
  Serial.begin(115200);

  Serial2.begin(9600, SERIAL_8N1, 16, 17); //==== запуск I2C
  tft.setSwapBytes(true);
  tft.fillScreen(TFT_GREEN);

  Serial.print("ESP32-S3 conected");
}

void loop() {
  // put your main code here, to run repeatedly:
  
}
