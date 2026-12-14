#!/usr/bin/env python3
"""
VortexMiner-Swarm - ESP32-S3 Toplu Firmware Yükleme Scripti
Kullanım: python3 flash_esp32.py --port /dev/ttyUSB0 --firmware firmware.bin
"""

import argparse
import os
import subprocess
import sys


def kontrol_et(dosya_yolu: str) -> bool:
    if not os.path.isfile(dosya_yolu):
        print(f"[HATA] Dosya bulunamadi: {dosya_yolu}")
        return False
    return True


def firmware_yukle(port: str, firmware: str, baud: int) -> int:
    komut = [
        sys.executable, "-m", "esptool",
        "--chip", "esp32s3",
        "--port", port,
        "--baud", str(baud),
        "write_flash", "0x0", firmware
    ]
    print(f"[BILGI] Yukleme basliyor: {port} -> {firmware}")
    try:
        sonuc = subprocess.run(komut, check=False)
        return sonuc.returncode
    except FileNotFoundError:
        print("[HATA] esptool bulunamadi. 'pip install esptool' calistirin.")
        return 1
    except Exception as hata:
        print(f"[HATA] Beklenmeyen hata: {hata}")
        return 1


def main() -> int:
    ayristirici = argparse.ArgumentParser(
        description="ESP32-S3 cihazina firmware yukler."
    )
    ayristirici.add_argument("--port", required=True, help="Seri port (ornek: COM5 veya /dev/ttyUSB0)")
    ayristirici.add_argument("--firmware", required=True, help="Yuklenecek .bin dosyasi")
    ayristirici.add_argument("--baud", type=int, default=921600, help="Baglanti hizi (varsayilan: 921600)")

    args = ayristirici.parse_args()

    if not kontrol_et(args.firmware):
        return 1

    return firmware_yukle(args.port, args.firmware, args.baud)


if __name__ == "__main__":
    sys.exit(main())
