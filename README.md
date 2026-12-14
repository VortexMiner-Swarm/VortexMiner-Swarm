# VortexMiner-Swarm

VortexMiner-Swarm is an open-source framework designed for distributed computation, hardware monitoring, and embedded device orchestration. It integrates microcontrollers, single-board computers, and web-based management interfaces into a unified system for engineering research and prototyping.

## Features

- Distributed worker node support with ESP32-S3 firmware.
- Physical status monitoring and peripheral control using Arduino Uno.
- Centralized control node hosted on Raspberry Pi 4 with Ubuntu Server.
- RESTful API and WebSocket endpoints for real-time communication.
- Docker-based deployment for the backend and frontend stack.
- Comprehensive documentation in Turkish and English.
- Automated CI/CD workflows for firmware and dashboard components.

## Architecture

The platform follows a master-worker distributed model:

1. Worker Nodes (ESP32-S3): Execute compute tasks, maintain persistent network connections, and report telemetry data such as hash rate, uptime, and thermal status.
2. Peripheral Controllers (Arduino Uno): Handle physical status indicators, including LEDs, relays, and sensors, translating system health states into hardware signals.
3. Control Node (Raspberry Pi 4): Hosts the backend API, database, and web dashboard on Ubuntu Server.
4. User Interface: Provides a browser-based dashboard for monitoring node health, viewing real-time metrics, and managing configuration.

## Hardware Requirements

- ESP32-S3 Development Board (8MB PSRAM recommended)
- Arduino Uno
- Raspberry Pi 4 (4GB RAM or higher)
- 5V/3A USB-C Power Supply
- 5V DC Cooling Fan and Heatsink
- Standard electronic components (LEDs, resistors, breadboard)

## Software Requirements

- Arduino IDE 2.x or PlatformIO
- Python 3.10 or higher
- Node.js 18 or higher
- Docker and Docker Compose
- Git

## Installation

### Firmware

1. Open the project in PlatformIO or Arduino IDE.
2. Copy config.h.example to config.h and fill in network credentials and node parameters.
3. Build and upload the firmware to the ESP32-S3 and Arduino Uno devices.

### Dashboard

cd dashboard
docker-compose up -d
The dashboard will be available at http://raspberry-pi-ip:8080.

Automation Scripts
bash
chmod +x scripts/install_pi.sh
./scripts/install_pi.sh
Configuration
All sensitive parameters such as Wi-Fi credentials, node identifiers, and API tokens must be stored in local configuration files or environment variables. These files are excluded from version control via .gitignore.

Documentation
English quick start guide

English technical architecture overview

Turkish installation guide

Turkish API reference

Testing
bash
cd tests
pytest
Contributing
Contributions are welcome. Please read CONTRIBUTING.md and CODE_OF_CONDUCT.md before submitting pull requests. All contributions must follow the project coding standards and include appropriate documentation.

License
This project is licensed under the MIT License. See the LICENSE file for details.
