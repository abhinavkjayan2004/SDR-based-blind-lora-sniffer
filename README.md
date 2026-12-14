# SDR-Based LoRa Signal Sniffer & Blind Spreading Factor Estimator

An end-to-end Software-Defined Radio (SDR) receiver and signal analysis pipeline built using **GNU Radio Companion** and an **ADALM-Pluto SDR** to capture over-the-air LoRa Chirp Spread Spectrum (CSS) packets and estimate the **Spreading Factor (SF)** blindly without prior knowledge of transmitter configuration.

---

## Overview
LoRa modulation encodes symbols as linear frequency-modulated chirps whose slope and symbol duration depend on the Spreading Factor ($\text{SF} \in \{7, \dots, 12\}$) and Bandwidth ($\text{BW}$). This project implements:
1. A controllable **ESP32 + LoRa transceiver** testbed transmitting packets across varying Spreading Factors.
2. An **ADALM-Pluto SDR** RF front-end capturing baseband IQ samples at the target ISM band.
3. A **GNU Radio Companion** signal-processing pipeline for spectral/waterfall visualization, chirp de-chirping, and blind Spreading Factor estimation.

---

## Hardware & Software Stack
* **SDR Hardware:** Analog Devices ADALM-Pluto SDR
* **Transmitter Testbed:** ESP32 + SX1276/SX1278 LoRa module
* **SDR & DSP Framework:** GNU Radio Companion (GRC), Python (NumPy / SciPy)
* **Embedded Firmware:** Arduino / C++ (ESP32)

---

## System Architecture
```text
[ESP32 + LoRa TX] ──(RF Chirp Packets)──> [ADALM-Pluto SDR] ──(Baseband IQ)──> [GNU Radio Flowgraph] ──> [Blind SF Estimation & Demodulation]
