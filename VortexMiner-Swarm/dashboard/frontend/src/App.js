const API_URL = "http://localhost:8000/api";

async function fetchStats() {
  try {
    const res = await fetch(`${API_URL}/status`);
    const data = await res.json();
    document.getElementById("app").innerHTML = `
      <h1>VortexMiner-Swarm Dashboard</h1>
      <p>Durum: ${data.status}</p>
      <p>Aktif Cihaz: ${data.active_nodes} / ${data.nodes}</p>
      <p>Toplam Hashrate: ${data.total_hashrate}</p>
    `;
  } catch (e) {
    console.error("API hatasi:", e);
  }
}

fetchStats();
setInterval(fetchStats, 5000);
