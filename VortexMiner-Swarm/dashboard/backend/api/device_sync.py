from fastapi import APIRouter, Depends, HTTPException
from pydantic import BaseModel
from sqlalchemy.orm import Session
from datetime import datetime
from database.db_manager import get_db
from database.models import Device

router = APIRouter()

class DeviceUpdate(BaseModel):
    name: str
    hashrate: float
    temperature: float
    status: str = "online"

@router.post("/nodes/register")
def register_or_update_node(data: DeviceUpdate, db: Session = Depends(get_db)):
    device = db.query(Device).filter(Device.name == data.name).first()
    if not device:
        device = Device(name=data.name)
        db.add(device)
    device.hashrate = data.hashrate
    device.temperature = data.temperature
    device.status = data.status
    device.last_seen = datetime.utcnow()
    db.commit()
    db.refresh(device)
    return {"message": "Device synced", "device_id": device.id}
