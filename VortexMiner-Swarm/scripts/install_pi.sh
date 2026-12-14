#!/usr/bin/env bash
# VortexMiner-Swarm - Raspberry Pi 4 (Ubuntu Server) Kurulum Scripti
set -euo pipefail

echo "[BILGI] Sistem guncelleniyor..."
sudo apt-get update -y
sudo apt-get upgrade -y

echo "[BILGI] Temel paketler kuruluyor..."
sudo apt-get install -y \
    git \
    curl \
    python3 \
    python3-pip \
    python3-venv \
    docker.io \
    docker-compose-plugin

echo "[BILGI] Docker servisi etkinlestiriliyor..."
sudo systemctl enable docker
sudo systemctl start docker

echo "[BILGI] Kullanici docker grubuna ekleniyor..."
sudo usermod -aG docker "$USER" || true

echo "[BILGI] Python sanal ortami olusturuluyor..."
if [ -d "dashboard/backend" ]; then
    cd dashboard/backend
    python3 -m venv venv
    source venv/bin/activate
    if [ -f "requirements.txt" ]; then
        pip install --upgrade pip
        pip install -r requirements.txt
    else
        echo "[UYARI] requirements.txt bulunamadi, pip kurulumu atlandi."
    fi
    deactivate
    cd - > /dev/null
else
    echo "[UYARI] dashboard/backend klasoru bulunamadi."
fi

echo "[BILGI] Dashboard Docker ile baslatiliyor..."
if [ -f "dashboard/docker-compose.yml" ]; then
    cd dashboard
    sudo docker compose up -d
    cd - > /dev/null
else
    echo "[UYARI] dashboard/docker-compose.yml bulunamadi."
fi

echo "[OK] Kurulum tamamlandi."
echo "[BILGI] Not: Docker grubu icin oturumu kapatip acmaniz gerekebilir."
