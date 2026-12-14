from fastapi import FastAPI
from fastapi.middleware.cors import CORSMiddleware
from api.device_sync import router as sync_router
from api.stats import router as stats_router
from database.db_manager import init_db

app = FastAPI(title="VortexMiner-Swarm API", version="1.0.0")

app.add_middleware(
    CORSMiddleware,
    allow_origins=["*"],
    allow_credentials=True,
    allow_methods=["*"],
    allow_headers=["*"],
)

@app.on_event("startup")
def startup_event():
    init_db()

app.include_router(sync_router, prefix="/api", tags=["Devices"])
app.include_router(stats_router, prefix="/api", tags=["Stats"])

@app.get("/")
def root():
    return {"status": "ok", "service": "VortexMiner-Swarm Dashboard"}
