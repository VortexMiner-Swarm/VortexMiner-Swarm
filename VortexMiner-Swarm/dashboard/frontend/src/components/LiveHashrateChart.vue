<template>
  <div class="chart-box">
    <h3>Canli Hashrate</h3>
    <canvas id="hashChart"></canvas>
  </div>
</template>

<script setup>
import { onMounted } from "vue";

onMounted(() => {
  const ctx = document.getElementById("hashChart");
  if (ctx) {
    // Grafik kutuphanesi (Chart.js) entegrasyonu icin hazir alan
  }
});
</script>
