#include "sha256_hw.h"
#include "mbedtls/sha256.h"

void sha256_hw_baslat() {
  // Donanimsal SHA-256 hizlandiricisi mbedtls tarafindan otomatik kullanilir
}

void sha256d(const uint8_t* veri, size_t uzunluk, uint8_t* cikti) {
  uint8_t ilk_hash[32];
  mbedtls_sha256_context ctx;

  mbedtls_sha256_init(&ctx);
  mbedtls_sha256_starts(&ctx, 0);
  mbedtls_sha256_update(&ctx, veri, uzunluk);
  mbedtls_sha256_finish(&ctx, ilk_hash);
  mbedtls_sha256_free(&ctx);

  mbedtls_sha256_init(&ctx);
  mbedtls_sha256_starts(&ctx, 0);
  mbedtls_sha256_update(&ctx, ilk_hash, 32);
  mbedtls_sha256_finish(&ctx, cikti);
  mbedtls_sha256_free(&ctx);
}
