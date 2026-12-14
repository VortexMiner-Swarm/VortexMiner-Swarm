from fastapi import APIRouter, Depends
from sqlalchemy.orm import Session
from database.db_manager import get_db
from database.models import Device

router = APIRouter()

@router.get("/status")
def get_status(db: Session = Depends(get_db)):
    devices = db.query(Device).all()
    total_hashrate = sum(d.hashrate for d in devices)
    active_count = sum(1 for d in devices if d.status == "online")
    return {
        "status": "ok",
        "active_nodes": active_count,
        "total_hashrate": f"{total_hashrate:.2f} KH/s",
        "nodes": len(devices)
    }

@router.get("/nodes")
def get_nodes(db: Session = Depends(get_db)):
    return db.query(Device).all()
