<template>
  <div class="wallet-stats">
    <h3>Cuzdan Durumu</h3>
    <p>Toplam Kazanc: {{ balance }} BTC</p>
    <p>Platform Payi: %20</p>
  </div>
</template>

<script setup>
import { ref } from "vue";
const balance = ref(0.0);
</script>
