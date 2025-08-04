#define LILYGO_WATCH_2020_V1
#include <LilyGoWatch.h>
#include <WiFi.h>
#include "sys/time.h"
#include "BLEDevice.h"
#include "BLEUtils.h"
#include "BLEServer.h"
#include "BLEBeacon.h"
#include "esp_sleep.h"

#define GPIO_DEEP_SLEEP 10

RTC_DATA_ATTR static time_t last;
RTC_DATA_ATTR static uint32_t bootCount;

BLEAdvertising *pAdvertising;



TTGOClass *ttgo;

int c = 0;

void setup() {
  ttgo = TTGOClass::getWatch();
  ttgo->begin();
  Serial.begin(115200);
  ttgo->tft->fillScreen(TFT_BLACK);
  ttgo->setBrightness(100);
  ttgo->tft->setTextColor(TFT_GREEN, TFT_BLACK);
  ttgo->tft->setTextSize(2);
  ttgo->tft->setCursor(0, 0);
  ttgo->tft->println("Start ESP Ok!");

}

void loop() {
  Serial.println(c);
  c++;
  delay(1000);
  
}