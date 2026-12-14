#include <Arduino.h>
#include "core/sha256_hw.h"
#include "core/watchdog.h"
#include "network/wifi_manager.h"
#include "network/stratum_client.h"
#include "ui/led_controller.h"
#include "ui/oled_display.h"
#include "fee/payout_manager.h"

void setup() {
  Serial.begin(115200);
  delay(500);
  Serial.println("\n=== VortexMiner-Swarm Baslatiliyor ===");

  watchdog_baslat();
  led_baslat();
  oled_baslat();
  payout_baslat();
  sha256_hw_baslat();

  if (!wifi_baglan()) {
    Serial.println("[HATA] WiFi baglantisi kurulamadi!");
    led_hata_goster();
    while (1) { watchdog_besle(); delay(1000); }
  }

  if (!stratum_baglan()) {
    Serial.println("[HATA] Havuz baglantisi kurulamadi!");
    led_hata_goster();
  } else {
    led_normal_goster();
  }
}

void loop() {
  watchdog_besle();

  if (!wifi_durum_kontrol()) {
    led_hata_goster();
    wifi_baglan();
  }

  if (!stratum_durum_kontrol()) {
    stratum_baglan();
  }

  stratum_mesaj_isle();
  stratum_madencilik_yap();
  oled_guncelle();
  delay(10);
}
