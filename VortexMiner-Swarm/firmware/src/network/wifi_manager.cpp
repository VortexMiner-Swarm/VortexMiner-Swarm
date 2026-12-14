// wifi_manager.h
#ifndef WIFI_MANAGER_H
#define WIFI_MANAGER_H
bool wifi_baglan();
bool wifi_durum_kontrol();
#endif

// wifi_manager.cpp
#include "wifi_manager.h"
#include <WiFi.h>

extern const char* WIFI_SSID;
extern const char* WIFI_SIFRE;

bool wifi_baglan() {
  WiFi.mode(WIFI_STA);
  WiFi.begin(WIFI_SSID, WIFI_SIFRE);
  Serial.print("[WiFi] Baglaniyor");
  int deneme = 0;
  while (WiFi.status() != WL_CONNECTED && deneme < 30) {
    delay(1000);
    Serial.print(".");
    deneme++;
  }
  if (WiFi.status() == WL_CONNECTED) {
    Serial.printf("\n[WiFi] IP: %s\n", WiFi.localIP().toString().c_str());
    return true;
  }
  Serial.println("\n[WiFi] Baglanamadi");
  return false;
}

bool wifi_durum_kontrol() {
  return WiFi.status() == WL_CONNECTED;
}
