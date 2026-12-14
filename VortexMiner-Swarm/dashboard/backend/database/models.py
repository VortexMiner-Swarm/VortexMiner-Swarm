from sqlalchemy import Column, Integer, String, Float, DateTime
from datetime import datetime
from database.db_manager import Base

class Device(Base):
    __tablename__ = "devices"

    id = Column(Integer, primary_key=True, index=True)
    name = Column(String, unique=True, index=True)
    device_type = Column(String, default="ESP32-S3")
    hashrate = Column(Float, default=0.0)
    temperature = Column(Float, default=0.0)
    status = Column(String, default="offline")
    last_seen = Column(DateTime, default=datetime.utcnow)
