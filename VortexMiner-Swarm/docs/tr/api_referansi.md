# API Referansı

VortexMiner-Swarm backend API'si, cihaz durumlarını izlemek ve yönetmek için REST ve WebSocket uç noktaları sunar.

## Temel Uç Noktalar

### GET /api/status
Sistemin genel durumunu döndürür.

Örnek yanıt:
{
  "status": "ok",
  "active_nodes": 1,
  "total_hashrate": "14.00 KH/s"
}

### GET /api/nodes
Bağlı tüm cihazların listesini ve telemetri verilerini döndürür.

### POST /api/nodes/register
Yeni bir cihazı sisteme kaydeder.

### WebSocket /ws/telemetry
Gerçek zamanlı hash hızı ve sıcaklık verilerini yayınlar.

## Kimlik Doğrulama

Üretim ortamında API anahtarı veya token tabanlı kimlik doğrulama önerilir. Geliştirme ortamında kimlik doğrulama devre dışı bırakılabilir.
