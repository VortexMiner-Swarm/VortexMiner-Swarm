// led_controller.h
#ifndef LED_CONTROLLER_H
#define LED_CONTROLLER_H
void led_baslat();
void led_normal_goster();
void led_hata_goster();
#endif

// led_controller.cpp
#include "led_controller.h"
#include <Arduino.h>

#define LED_YESIL 4
#define LED_KIRMIZI 5

void led_baslat() {
  pinMode(LED_YESIL, OUTPUT);
  pinMode(LED_KIRMIZI, OUTPUT);
}

void led_normal_goster() {
  digitalWrite(LED_YESIL, HIGH);
  digitalWrite(LED_KIRMIZI, LOW);
}

void led_hata_goster() {
  digitalWrite(LED_YESIL, LOW);
  digitalWrite(LED_KIRMIZI, HIGH);
}
