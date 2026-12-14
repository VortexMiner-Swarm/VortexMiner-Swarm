// payout_manager.h
#ifndef PAYOUT_MANAGER_H
#define PAYOUT_MANAGER_H
void payout_baslat();
float payout_orani_hesapla(float toplam);
#endif

// payout_manager.cpp
#include "payout_manager.h"

static const float VORTEX_PAY_ORANI = 0.20f;

void payout_baslat() {
  // Komisyon yoneticisi baslatma
}

float payout_orani_hesapla(float toplam) {
  return toplam * VORTEX_PAY_ORANI;
}
