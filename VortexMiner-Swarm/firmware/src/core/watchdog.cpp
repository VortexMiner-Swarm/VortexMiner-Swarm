// watchdog.h
#ifndef WATCHDOG_H
#define WATCHDOG_H
void watchdog_baslat();
void watchdog_besle();
#endif

// watchdog.cpp
#include "watchdog.h"
#include <esp_task_wdt.h>

void watchdog_baslat() {
  esp_task_wdt_init(10, true); // 10 saniye timeout
  esp_task_wdt_add(NULL);
}

void watchdog_besle() {
  esp_task_wdt_reset();
}
