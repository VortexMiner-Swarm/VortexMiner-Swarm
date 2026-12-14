// stratum_client.h
#ifndef STRATUM_CLIENT_H
#define STRATUM_CLIENT_H
bool stratum_baglan();
bool stratum_durum_kontrol();
void stratum_mesaj_isle();
void stratum_madencilik_yap();
#endif

// stratum_client.cpp
#include "stratum_client.h"
#include "core/sha256_hw.h"
#include <WiFi.h>
#include <WiFiClient.h>
#include <ArduinoJson.h>

extern const char* HAVUZ_HOST;
extern const uint16_t HAVUZ_PORT;
extern const char* BTC_ADRES;
extern const char* WORKER;

WiFiClient soket;
unsigned long hashSayaci = 0;

bool stratum_baglan() {
  if (!soket.connect(HAVUZ_HOST, HAVUZ_PORT)) return false;
  soket.print("{\"id\":1,\"method\":\"mining.subscribe\",\"params\":[\"vortex-swarm/1.0\"]}\n");
  delay(200);
  String kul = String(BTC_ADRES) + "." + WORKER;
  soket.print("{\"id\":2,\"method\":\"mining.authorize\",\"params\":[\"" + kul + "\",\"x\"]}\n");
  return true;
}

bool stratum_durum_kontrol() {
  return soket.connected();
}

void stratum_mesaj_isle() {
  while (soket.available()) {
    String satir = soket.readStringUntil('\n');
    if (satir.length() > 5) {
      // JSON isleme burada yapilir (ornek: mining.notify)
    }
  }
}

void stratum_madencilik_yap() {
  // Ornek hash dongusu
  uint8_t baslik[80] = {0};
  uint8_t hash[32];
  for (uint32_t nonce = 0; nonce < 1000; nonce++) {
    baslik[76] = nonce & 0xFF;
    baslik[77] = (nonce >> 8) & 0xFF;
    baslik[78] = (nonce >> 16) & 0xFF;
    baslik[79] = (nonce >> 24) & 0xFF;
    sha256d(baslik, 80, hash);
    hashSayaci++;
  }
}
