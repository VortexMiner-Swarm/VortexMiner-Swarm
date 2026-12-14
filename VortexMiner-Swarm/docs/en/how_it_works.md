# How It Works

VortexMiner-Swarm uses a distributed master-worker architecture.

## Components

### Worker Nodes (ESP32-S3)
- Connect to the configured mining pool via Stratum protocol.
- Receive block headers and perform double SHA-256 hashing using hardware acceleration.
- Report hash rate and status telemetry.

### Peripheral Controllers (Arduino Uno)
- Receive status commands via serial interface.
- Control physical indicators such as LEDs and relays.

### Control Node (Raspberry Pi 4)
- Hosts the backend API and web dashboard.
- Aggregates telemetry from worker nodes.
- Manages system configuration and status visualization.

## Data Flow

1. ESP32-S3 connects to Wi-Fi and the Stratum pool.
2. Pool sends job data (block header, target, nonce range).
3. ESP32-S3 iterates nonces and computes double SHA-256 hashes.
4. Valid shares are submitted to the pool.
5. Telemetry is sent to the dashboard API.
6. Arduino Uno updates physical status indicators based on system health.

## Fee Management

The payout manager module allocates a configurable percentage of rewards to the platform wallet as defined in `secrets.h`.
