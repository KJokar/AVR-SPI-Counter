# AVR SPI Master-Slave Counter with LCD Display

This project demonstrates SPI communication between two ATmega32 microcontrollers. The Master reads a button input and sends a 16-bit counter value to the Slave. The Slave displays the received count on a 16x2 LCD.

## ⚙️ System Overview

- **Master (U1)**: Increments a counter every time a button connected to PD2 is pressed. Sends the 16-bit value via SPI to the Slave.
- **Slave (U2)**: Receives the 16-bit value via SPI and displays it on an LCD module.

## 🧩 Wiring Summary

### 🔄 SPI Connections

| Signal | Master (U1) | Slave (U2) |
|--------|-------------|------------|
| MOSI   | PB5         | PB5        |
| MISO   | PB6         | PB6        |
| SCK    | PB7         | PB7        |
| SS     | PB4         | PB4        |

### 🔘 Button

- Connected to: **PD2 (INT0)** on Master
- Internal pull-up enabled; active-low (pressed = logic 0)

### 📺 LCD Connections (on Slave - U2)

| LCD Pin | ATmega32 Pin |
|---------|--------------|
| RS      | PC0          |
| E       | PC1          |
| D4      | PC2          |
| D5      | PC3          |
| D6      | PC4          |
| D7      | PC5          |

## 🖼 Schematic

![Schematic Overview](./schematic.png)

## 📁 Files Included

- `master.c` – Master firmware
- `slave.c` – Slave firmware
- `schematic.png` – Circuit diagram

## ✅ Features

- Real-time counter synchronization via SPI
- Hardware SPI with 16-bit data transmission
- LCD live display of button press count
- Debounce delay for clean input handling
