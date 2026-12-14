# Quick Start Guide

This guide describes how to set up VortexMiner-Swarm from scratch.

## Prerequisites

- ESP32-S3 Development Board
- Arduino Uno
- Raspberry Pi 4 with Ubuntu Server
- Arduino IDE 2.x or PlatformIO
- Python 3.10+
- Docker and Docker Compose

## Step 1: Clone the Repository

git clone https://github.com/your-username/VortexMiner-Swarm.git
cd VortexMiner-Swarm

## Step 2: Configure Firmware

1. Navigate to `firmware/include/`.
2. Copy `config.h.example` to `config.h`.
3. Copy `secrets.h.example` to `secrets.h`.
4. Fill in your Wi-Fi credentials, pool host, port, and wallet address.

## Step 3: Build and Flash ESP32-S3

1. Open `firmware/platformio.ini` in PlatformIO.
2. Connect the ESP32-S3 via USB.
3. Build and upload the firmware.

## Step 4: Set Up Arduino Uno

1. Connect the LEDs to pins 8 and 9 with appropriate resistors.
2. Open `firmware/src/main.cpp` in Arduino IDE (Uno mode).
3. Upload the status indicator code.

## Step 5: Start the Dashboard

cd dashboard
docker-compose up -d

Access the dashboard at `http://<raspberry-pi-ip>:8080`.

## Step 6: Verify Operation

Open the serial monitor at 115200 baud. You should see Wi-Fi connection, pool authorization, and hash rate output.
