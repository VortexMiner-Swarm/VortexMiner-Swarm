# Kurulum Rehberi

Bu rehber VortexMiner-Swarm sisteminin kurulum adımlarını açıklar.

## Gereksinimler

- ESP32-S3 geliştirme kartı
- Arduino Uno
- Raspberry Pi 4 (Ubuntu Server)
- Arduino IDE 2.x veya PlatformIO
- Python 3.10+
- Docker ve Docker Compose

## 1. Depoyu Klonlayın

git clone https://github.com/your-username/VortexMiner-Swarm.git
cd VortexMiner-Swarm

## 2. Firmware Yapılandırması

1. `firmware/include/` klasörüne gidin.
2. `config.h.example` dosyasını `config.h` olarak kopyalayın.
3. `secrets.h.example` dosyasını `secrets.h` olarak kopyalayın.
4. Wi-Fi bilgileri, havuz adresi ve cüzdan adresini doldurun.

## 3. ESP32-S3 Kodunu Yükleme

1. `firmware/platformio.ini` dosyasını PlatformIO ile açın.
2. ESP32-S3 kartını USB ile bağlayın.
3. Derleyip yükleyin.

## 4. Arduino Uno Kurulumu

1. LED'leri 8 ve 9 numaralı pinlere dirençlerle bağlayın.
2. Arduino IDE'de Uno kartını seçin.
3. Durum LED kodu yükleyin.

## 5. Kontrol Panelini Başlatma

cd dashboard
docker-compose up -d

Panel `http://<raspberry-pi-ip>:8080` adresinden erişilebilir.

## 6. Doğrulama

Seri monitörü 115200 baud hızında açın. Wi-Fi bağlantısı, havuz yetkilendirmesi ve hash hızı çıktılarını görmelisiniz.
