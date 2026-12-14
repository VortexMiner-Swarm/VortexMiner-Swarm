<template>
  <div class="miner-card">
    <h4>{{ device.name }}</h4>
    <p>Tip: {{ device.device_type }}</p>
    <p>Hashrate: {{ device.hashrate }} KH/s</p>
    <p>Durum: {{ device.status }}</p>
  </div>
</template>

<script setup>
defineProps({ device: Object });
</script>
