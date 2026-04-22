<!-- ╔══════════════════════════════════════════════════════════════════════╗ -->
<!-- ║         🌿 SMART IRRIGATION SYSTEM — MPCA EMBEDDED PROJECT 🌿        ║ -->
<!-- ╚══════════════════════════════════════════════════════════════════════╝ -->

<div align="center">

```
 ██████╗ ███╗   ███╗ █████╗ ██████╗ ████████╗    ██╗██████╗ ██████╗ ██╗ ██████╗  █████╗ ████████╗███████╗
██╔════╝ ████╗ ████║██╔══██╗██╔══██╗╚══██╔══╝    ██║██╔══██╗██╔══██╗██║██╔════╝ ██╔══██╗╚══██╔══╝██╔════╝
███████╗ ██╔████╔██║███████║██████╔╝   ██║       ██║██████╔╝██████╔╝██║██║  ███╗███████║   ██║   █████╗
╚════██║ ██║╚██╔╝██║██╔══██║██╔══██╗   ██║       ██║██╔══██╗██╔══██╗██║██║   ██║██╔══██║   ██║   ██╔══╝
███████║ ██║ ╚═╝ ██║██║  ██║██║  ██║   ██║       ██║██║  ██║██║  ██║██║╚██████╔╝██║  ██║   ██║   ███████╗
╚══════╝ ╚═╝     ╚═╝╚═╝  ╚═╝╚═╝  ╚═╝   ╚═╝       ╚═╝╚═╝  ╚═╝╚═╝  ╚═╝╚═╝ ╚═════╝ ╚═╝  ╚═╝   ╚═╝   ╚══════╝
```

# 💧 Smart Irrigation System 🌱
### *MPCA Embedded Systems Project — PES University*
#### *A microprocessor-based automated watering solution designed to optimize water usage and reduce agricultural waste through intelligent sensor integration and Arduino control.*

<br>

[![MPCA Project](https://img.shields.io/badge/MPCA-Embedded%20Systems%20Project-2196F3?style=for-the-badge&logo=arduino&logoColor=white)](.)
[![Arduino](https://img.shields.io/badge/Arduino-Uno-00979D?style=for-the-badge&logo=arduino&logoColor=white)](.)
[![Status](https://img.shields.io/badge/Status-Working-brightgreen?style=for-the-badge)](.)
[![Water Saved](https://img.shields.io/badge/Water%20Saved-35--50%25-00BCD4?style=for-the-badge)](.)
[![Language](https://img.shields.io/badge/Language-C%2FC%2B%2B-orange?style=for-the-badge&logo=c&logoColor=white)](.)
[![Sensors](https://img.shields.io/badge/Sensors-4%20Active-8BC34A?style=for-the-badge)](.)

---

## 👨‍💻 Team Details

| 🎓 Student Name | 🪪 SRN | 🏫 Institution |
|:---|:---|:---|
| **Chidvilas Adi** | `PES1UG25AM802` | PES University |
| **Arnav Choudhary** | `PES1UG24AM050` | PES University |

> 🏛️ **Course:** Microprocessors & Computer Architecture (MPCA)
> 🎯 **Project Type:** Embedded Systems Hardware Project

---

</div>

---

## 🎥 Project Explanation Video

> 📽️ **Watch the full system demo and working explanation below:**

[![Smart Irrigation System — Demo Video](https://img.shields.io/badge/Watch%20Demo-Click%20Here-FF0000?style=for-the-badge&logo=youtube&logoColor=white)](YOUR_VIDEO_LINK_HERE)

> *(Replace `YOUR_VIDEO_LINK_HERE` with your actual YouTube / Google Drive video link)*

---

## 🌍 The Problem — Water Wastage in Traditional Irrigation

Traditional irrigation methods continue to dominate agricultural practices worldwide, resulting in **significant water wastage** and inefficient resource management.

Farmers rely on **fixed schedules** rather than actual plant needs, leading to:
- Over-watering during rainy periods
- Under-watering during dry spells
- Serious economic burden for farmers
- An escalating environmental crisis at global scale

**The Numbers Don't Lie:**

> The global agricultural sector consumes approximately **70% of all freshwater resources**, yet studies show that **up to 50% of this water is wasted** due to inefficient irrigation practices. This represents both an environmental crisis and an economic burden for farmers.

```
  ┌──────────────────────────────────────┐
  │        GLOBAL WATER CRISIS           │
  │                                      │
  │   Agriculture uses ~70%              │
  │   of ALL freshwater on Earth         │
  │                                      │
  │   ⚠️  50% of THAT is WASTED          │
  │       by inefficient irrigation      │
  └──────────────────────────────────────┘
```

**Our Solution:** An automated, sensor-driven irrigation system that monitors environmental conditions in real-time and activates water pumps **only when necessary**, ensuring optimal plant health while minimizing water consumption.

---

## 🎯 Project Overview & Objectives

### Primary Goal
Develop an automated irrigation system that **reduces water consumption by 30–50%** compared to traditional methods while maintaining or improving crop health.

### Technical Focus
Implement **sensor fusion** using Arduino Uno to process multiple environmental inputs and make intelligent watering decisions based on programmed logic.

### Sustainability Impact
Contribute to water conservation efforts and demonstrate the practical application of embedded systems in **sustainable agriculture and smart farming** initiatives.

---

## 🛠️ System Components & Sensor Suite

Our smart irrigation system integrates **four specialized sensors** to create a comprehensive environmental monitoring solution. Each sensor serves a specific purpose in the watering decision-making process.

---

### 🌡️ 1. DHT11 Sensor — Temperature & Humidity Monitoring

```
      ┌──────────┐
      │  DHT11   │
      │  ██████  │
      │  ██████  │
      └────┬─────┘
           │ Pin 2 (Digital)
           ▼
      Arduino Uno
```

**What it does:**
The DHT11 is a basic digital temperature and humidity sensor. It uses a capacitive humidity sensor and a thermistor to measure the surrounding air, outputting a digital signal on the data pin.

**In our system:**
- Measures ambient **temperature (°C)** and **relative humidity (%)**
- Predicts **evaporation rates** — if it's hot and dry, plants lose water faster
- Detects **weather conditions** that affect plant water requirements
- If humidity exceeds **70%**, the pump is held OFF — the air is already moist enough
- If temperature exceeds **40°C**, the system triggers a `HOT!` warning on the LCD

**Key Specs:**

| Parameter | Value |
|:---|:---|
| Temperature Range | 0–50°C |
| Humidity Range | 20–90% RH |
| Accuracy | ±2°C / ±5% RH |
| Interface | Digital Single-wire |
| Operating Voltage | 3.3V – 5V |
| Connected to | Pin 2 (Digital) |

---

### 💧 2. Soil Moisture Sensor — Direct Soil Analysis

```
      ┌──────────────────┐
      │  SOIL MOISTURE   │
      │   ====   ====    │
      │   ====   ====    │
      │   Probes in soil │
      └────────┬─────────┘
               │ Pin A0 (Analog)
               ▼
          Arduino Uno
```

**What it does:**
The soil moisture sensor detects the volumetric water content in soil. It works by measuring the **electrical resistance** between two probes — wet soil conducts electricity better than dry soil, producing a lower analog reading.

**In our system:**
- Reads an **analog value (0–1023)** from pin A0
- Value **above 500** = soil is DRY → pump activates
- Value **500 or below** = soil has enough moisture → pump stays OFF
- Provides **real-time, ground-truth data** directly from where the plant roots are

**Key Specs:**

| Parameter | Value |
|:---|:---|
| Output Type | Analog (0–1023) |
| Operating Voltage | 3.3V – 5V |
| Dry Threshold (our config) | > 500 |
| Response Time | Immediate |
| Connected to | Pin A0 (Analog) |

---

### 🔔 3. Buzzer Alert System — Audio Notification

```
      ┌───────────┐
      │  BUZZER   │
      │  (( ♪ ))  │
      └─────┬─────┘
            │ Pin 8 (Digital)
            ▼
       Arduino Uno
```

**What it does:**
A **piezoelectric buzzer** that converts electrical signals into audible sound. When current flows through the piezo element, it physically vibrates to produce a tone.

**In our system:**
- Activates with a **short 300ms beep** each loop cycle when the pump is ON
- Acts as **audio confirmation** that irrigation is actively happening
- Stays **completely silent** when the pump is OFF — no unnecessary noise
- Provides immediate feedback to farmers about system state

**Key Specs:**

| Parameter | Value |
|:---|:---|
| Operating Voltage | 5V |
| Beep Duration | 300ms per cycle |
| Trigger Condition | Pump ON state |
| Interface | Digital OUTPUT |
| Connected to | Pin 8 (Digital) |

---

### 👁️ 4. PIR Motion Sensor — Intruder Detection

```
      ┌──────────────┐
      │  PIR SENSOR  │
      │  ( dome )    │
      │  lens area   │
      └──────┬───────┘
             │ Pin 7 (Digital)
             ▼
        Arduino Uno
```

**What it does:**
A **Passive Infrared (PIR) sensor** detects motion by measuring changes in infrared radiation emitted by warm bodies (humans, animals). It is "passive" because it does not emit any energy — it only receives and compares.

**In our system:**
- Continuously **scans the agricultural area** for movement
- When movement is detected within **~5-meter range**, it reads HIGH on Pin 7
- The Arduino logs this to the **Serial Monitor** as `Motion: DETECTED`
- Provides **field security monitoring** — alerts for intruders or animals near the irrigation zone
- Operates **independently** from the irrigation logic

**Key Specs:**

| Parameter | Value |
|:---|:---|
| Detection Range | Up to 5–7 meters |
| Detection Angle | ~120° |
| Operating Voltage | 5V |
| Output | Digital HIGH / LOW |
| Connected to | Pin 7 (Digital INPUT) |

---

### 💻 5. Arduino Uno — The Central Brain

```
         ┌──────────────────────────────┐
         │         Arduino Uno          │
         │   ┌──────────────────────┐   │
         │   │   ATmega328P         │   │
         │   │   16 MHz Clock       │   │
         │   │   32KB Flash         │   │
         │   │   2KB SRAM           │   │
         │   └──────────────────────┘   │
         │  14 Digital I/O  6 Analog    │
         └──────────────────────────────┘
```

The Arduino Uno is a **microcontroller development board** based on the ATmega328P. It serves as the central processing hub — reading all sensor inputs, running the decision logic, and controlling all outputs.

| Parameter | Value |
|:---|:---|
| Microcontroller | ATmega328P |
| Clock Speed | 16 MHz |
| Flash Memory | 32 KB |
| SRAM | 2 KB |
| Digital I/O Pins | 14 |
| Analog Input Pins | 6 |
| Operating Voltage | 5V |

---

### 📺 6. 16×2 I2C LCD Display — The Information Panel

A **16-character × 2-line Liquid Crystal Display** with an I2C backpack module. The I2C interface reduces wiring from 6+ pins down to just 2 (SDA + SCL).

**In our system:**
- Line 1: Real-time Temperature and Humidity
- Line 2: Pump status with context messages
- I2C Address: `0x27` (try `0x3F` if display is blank)

---

### ⚡ 7. Water Pump + Relay Module — The Hero Output

The **relay module** acts as an electrically-controlled switch. The Arduino (5V logic) controls the relay coil, which in turn switches the high-voltage circuit for the water pump — completely isolating the two circuits and protecting the Arduino from inductive damage.

---

## 🏗️ System Architecture & Block Diagram

```
╔══════════════════════════════════════════════════════════════════╗
║                    SYSTEM ARCHITECTURE                           ║
╠══════════════════════════════════════════════════════════════════╣
║                                                                  ║
║   [DHT11 Sensor]──────────────────────────────────┐             ║
║   Temperature & Humidity (Pin 2)                   │             ║
║                                                    ▼             ║
║   [Soil Moisture Sensor]──────────────────► ┌───────────────┐   ║
║   Analog Moisture (Pin A0)                  │               │   ║
║                                             │  Arduino Uno  │   ║
║   [PIR Motion Sensor]───────────────────►   │  ATmega328P   │   ║
║   Digital Motion (Pin 7)                    │               │   ║
║                                             └──────┬────────┘   ║
║                              ┌──────────────────────┤            ║
║                              │              │        │            ║
║                              ▼              ▼        ▼            ║
║                    [Water Pump Relay]  [Buzzer]  [LCD Display]   ║
║                    Pin 9              Pin 8      I2C (SDA/SCL)   ║
╚══════════════════════════════════════════════════════════════════╝
```

---

## 📍 Circuit Diagram & Connections

### Complete Wiring Table

```
┌──────────────────────────────┬──────────────┬───────────────┐
│ Component                    │ Arduino Pin  │ Type          │
├──────────────────────────────┼──────────────┼───────────────┤
│ DHT11 Data Pin               │ Pin 2        │ Digital INPUT │
│ Soil Moisture Sensor         │ Pin A0       │ Analog INPUT  │
│ PIR Motion Sensor            │ Pin 7        │ Digital INPUT │
│ Buzzer                       │ Pin 8        │ Digital OUTPUT│
│ Water Pump Relay             │ Pin 9        │ Digital OUTPUT│
│ LCD SDA (I2C)                │ A4 (SDA)     │ I2C           │
│ LCD SCL (I2C)                │ A5 (SCL)     │ I2C           │
│ All GND connections          │ GND          │ Common Ground │
│ All VCC (sensors/LCD)        │ 5V           │ Power Rail    │
│ Water Pump                   │ External 12V │ Relay-switched│
└──────────────────────────────┴──────────────┴───────────────┘
```

> ⚠️ **Safety Note:** Water pump **must use a separate external power supply (12V)** controlled by the relay module to avoid Arduino damage from inductive load. Never connect the pump directly to Arduino pins.

---

## 🧠 Working Principle — How the System Operates

### Soil Dry Detection
When the soil moisture sensor reads above the threshold (`soilValue > 500`), the Arduino activates the relay to turn the water pump **ON**, supplying water to plants. The pump typically runs for **5–10 minutes** depending on soil type and pump flow rate, until optimal moisture is restored.

### Rain & Humidity Response
If DHT11 detects high humidity (`> 70%`), the system **automatically disables the pump** even if soil reads dry — conserving water and protecting plants from waterlogging. This is the core intelligent override that makes the system weather-aware.

### Temperature Warning
If temperature rises above **40°C**, the LCD displays a `HOT!` warning alongside the pump status, alerting the operator to potentially dangerous conditions.

### Security Monitoring
The PIR motion sensor continuously scans the designated area. When movement is detected, the Arduino logs `Motion: DETECTED` to the Serial Monitor, alerting the farmer of potential intruder or animal presence near the irrigation zone.

---

## 🔀 Decision Logic Flowchart

```
        ┌───────────────────────────────────┐
        │        READ ALL SENSORS           │
        │        (Every 2 seconds)          │
        └─────────────────┬─────────────────┘
                          │
               ┌──────────▼──────────┐
               │  DHT11 Responding?  │
               └──────────┬──────────┘
                   NO      │    YES
         ┌────────────────┘  └───────────────────┐
         ▼                                        ▼
┌─────────────────┐                  ┌────────────────────────┐
│  ERROR on LCD   │                  │   soilValue > 500?     │
│  Pump OFF       │                  │   (Soil is DRY?)       │
└─────────────────┘                  └────────────┬───────────┘
                                          NO       │     YES
                               ┌──────────────────┘  └──────────────┐
                               ▼                                     ▼
                     ┌──────────────────┐             ┌─────────────────────┐
                     │  PUMP OFF        │             │  humidity > 70%?    │
                     │  Soil is WET     │             │  (Air is moist?)    │
                     └──────────────────┘             └──────────┬──────────┘
                                                          YES     │    NO
                                               ┌─────────────────┘  └────────────┐
                                               ▼                                  ▼
                                     ┌──────────────────┐           ┌─────────────────────┐
                                     │  PUMP OFF        │           │   PUMP ON           │
                                     │  Air is humid    │           │   Buzzer BEEPS      │
                                     │  no need to water│           │   LCD updates       │
                                     └──────────────────┘           └─────────────────────┘
```

---

## 📺 LCD Display Output Reference

### Line 1 — Real-Time Vitals
```
T:28.5C  H:55%
```

### Line 2 — System Status

| Situation | LCD Shows |
|:---|:---|
| Pump ON, normal temp | `PUMP ON  28C` |
| Pump ON, too hot (≥40°C) | `PUMP ON  HOT!` |
| Pump OFF, soil is wet | `PUMP OFF 28C` |
| Pump OFF, air too humid | `PUMP OFF HUMID` |
| DHT11 not responding | `DHT11 ERROR!` / `Check D2 Wire` |

---

## 📡 Serial Monitor — Live System Log

Open at **9600 baud**. Output every 2 seconds:

```
==========================
  Smart Irrigation Ready
==========================
--------------------------
Temp      : 28.50 C
Humidity  : 55.00 %
Soil Value: 623  (500+ = dry)
Soil      : DRY
Pump      : ON
Buzzer    : BEEPING
Motion    : None
--------------------------
```

---

## 📊 System Output & Performance Results

### 1 — Moisture-Based Activation
When soil moisture drops below threshold, the water pump activates automatically and runs until moisture reaches optimal level, typically **5–10 minutes** depending on soil type and pump flow rate.

### 2 — Weather-Aware Suspension
During high humidity conditions or simulated rain events, the system **prevents pump activation** even if soil is dry — demonstrating intelligent weather adaptation that prevents unnecessary water usage.

### 3 — Security Response
PIR sensor detects movement within **5-meter range**, triggering a buzzer alert. The system continues normal irrigation operation while logging security events.

### Expected Water Savings

Compared to fixed-schedule irrigation, this system is projected to **reduce water consumption by 35–50%** while maintaining optimal plant hydration through precise, condition-based watering cycles.

```
  Traditional (Fixed Schedule)     Smart Irrigation (Sensor-Based)
  ████████████████████ 100%   →    ████████████ 50–65%
                                   ✅ 35–50% water SAVED
```

---

## ⚙️ Configuration Settings

```cpp
// Tune these to your specific plant and environment

#define SOIL_DRY   500    // Above this = DRY → Pump ON
#define HUMID_MAX  70.0   // Above 70% humidity → Pump OFF
#define TEMP_HOT   40.0   // Above 40°C → HOT warning on LCD
```

---

## ✅ Advantages & Applications

### Advantages

**Water Conservation** — Reduces agricultural water usage by 30–50% through precise, sensor-based irrigation instead of fixed schedules.

**Full Automation** — Eliminates manual monitoring requirements, operating 24/7 with automatic adjustments based on environmental conditions.

**Smart Farming** — Foundation for IoT-enabled agriculture with potential for remote monitoring and mobile app integration.

### Current Applications
- Residential gardens and lawns
- Small-scale agricultural farms
- Greenhouse cultivation
- Nursery and plant nurseries

---

## 🔮 Future Enhancements

- [ ] GSM module for SMS alerts to farmer's phone
- [ ] Wi-Fi connectivity (ESP32) for cloud data logging
- [ ] Mobile app interface for remote monitoring
- [ ] Integration with weather APIs
- [ ] Machine learning for predictive watering
- [ ] Solar power for fully off-grid operation
- [ ] SD card data logging for historical analysis
- [ ] RTC module for time-scheduled watering

---

## 🚀 Getting Started

### Libraries Required

Install via Arduino IDE → Sketch → Include Library → Manage Libraries:
- `DHT sensor library` by Adafruit
- `Adafruit Unified Sensor` by Adafruit
- `LiquidCrystal_I2C` by Frank de Brabander

### Setup Steps

```
1. Wire all components per the connection table above
2. Install required libraries in Arduino IDE
3. Open smart_irrigation.ino
4. Select Board: Arduino Uno → Upload
5. Open Serial Monitor at 9600 baud
6. Calibrate SOIL_DRY threshold for your soil
7. Deploy and let the system do its thing
```

> **LCD blank?** Change `0x27` to `0x3F` in the LCD constructor line.

---

## 📜 License

```
Open-source for educational and agricultural use.
PES University — MPCA Embedded Systems Project
Academic Year 2024–25
```

---

<div align="center">

### Built with dedication by

| 👨‍💻 **Chidvilas Adi** | 👨‍💻 **Arnav Choudhary** |
|:---:|:---:|
| `PES1UG25AM802` | `PES1UG24AM050` |
| PES University | PES University |

```
     🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱
     💧   WATER WISELY.  GROW WILDLY.  AUTOMATE. 💧
     🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱🌱
```

*MPCA Embedded Systems Project | PES University | 2024–25*

</div>
