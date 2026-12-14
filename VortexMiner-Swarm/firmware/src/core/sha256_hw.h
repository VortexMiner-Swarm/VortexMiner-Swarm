#ifndef SHA256_HW_H
#define SHA256_HW_H

#include <stddef.h>
#include <stdint.h>

void sha256_hw_baslat();
void sha256d(const uint8_t* veri, size_t uzunluk, uint8_t* cikti);

#endif
