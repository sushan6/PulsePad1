# PulsePad

PulsePad is an ultra-compact, open-source 4-key macropad powered by the **Seeed Studio XIAO RP2040** microcontroller.

I wanted to make a small macropad with four mechanical switches that could be used for shortcuts and other frequently used actions. I designed the PCB and schematic in KiCad and also worked on a 3D enclosure to fit the board.

The design uses the XIAO RP2040 as the main controller, with four mechanical switches connected to it. The idea is to keep everything compact without making the PCB or enclosure unnecessarily complicated.

## Features

- 4 mechanical switches
- Seeed Studio XIAO RP2040 microcontroller
- Custom PCB designed in KiCad
- Custom 3D enclosure
- Compact design
- Open-source hardware

# 3D Model

This is the overall 3D model of PulsePad, showing how the PCB, switches, keycaps, and enclosure fit together.

<img width="621" height="515" alt="image" src="https://github.com/user-attachments/assets/01bd3097-2717-4758-9af0-0bfcf2d251c6" />



# 3D Front View of PCB

<img width="619" height="717" alt="Screenshot 2026-12-27 133037" src="https://github.com/user-attachments/assets/dce66626-8d7d-403c-88fe-895eee86cf67" />


# 3D Back View of PCB

![3d-back](assects/back-3dpcb3.PNG)

# PCB

The PCB contains the four mechanical switch positions and the footprint for the XIAO RP2040. I designed the layout in KiCad and arranged the components to keep the board as compact as possible.

![PCB](assects/front-pcb3.PNG)

# Schematics

The schematic shows the connections between the four mechanical switches and the XIAO RP2040.

![Schematics](assects/schematics3.PNG)

## Firmware Installation Guide

Follow these steps to flash `firmware.cpp` onto your Seeed Studio XIAO RP2040:

### 1. Set Up Arduino IDE
1. Download and install the [Arduino IDE](https://www.arduino.cc/en/software).
2. Go to **File > Preferences**, and paste this URL into *Additional Boards Manager URLs*:
   `https://github.com/earlephilhower/arduino-pico/releases/download/global/package_rp2040_index.json`
3. Open **Tools > Board > Boards Manager**, search for **Raspberry Pi Pico**, and click **Install**.

### 2. Install Dependencies
Go to **Tools > Manage Libraries** and install:
* **FastLED** (by Daniel Garcia)
* **Encoder** (by Paul Stoffregen)

### 3. Flash the Firmware
1. Connect your PulsePad to your computer via USB-C. *(Double-press the reset button on the XIAO RP2040 if it needs to enter bootloader mode).*
2. Open `firmware.cpp` in the Arduino IDE (or rename the file extension to `.ino` if opening directly in Arduino).
3. Select your board under **Tools > Board > Raspberry Pi Pico / RP2040 > Seeed XIAO RP2040**.
4. Select the correct COM port and click **Upload**.

# How It Works

The XIAO RP2040 is responsible for reading the inputs from the four mechanical switches.

Each switch is connected to a GPIO pin on the microcontroller. When a key is pressed, the RP2040 can detect the input and the firmware can use it to trigger a keyboard shortcut or another assigned action.

The keys can be configured for different functions depending on how the firmware is set up.

# Enclosure

I also designed a 3D enclosure for the PCB. It is made to fit the board and switches while keeping the overall size small.

The enclosure can be 3D printed and modified if any adjustments to the design are needed.

# Design Files

The project includes the KiCad schematic and PCB design files, along with the 3D model of the board and enclosure.

These files can be used to inspect the design, make changes, or manufacture your own PulsePad.

## Acknowledgements

This project was designed using **KiCad EDA**. Thanks to the KiCad developers and the open-source community for making such a useful tool available for hardware design.

---

## CAD
 onshape repo [link](https://cad.onshape.com/documents/c27fca1956db814686d8107e/w/b8e3b84c389a2b883bad2c54/e/6f462fcdd3312bd43a2d00b0?renderMode=0&uiState=6b1506c944d1816e24cfc91d)

---

## Bill of Materials (BOM)

The following table contains the components required to build one PulsePad, along with their footprints, quantities, purchase links, and estimated prices.

## Bill of Materials (BOM)

### Main BOM

| **Item** | **Link** | **Quantity** | **Cost (USD)** | **Notes** |
|---|---|---:|---:|---|
| Seeed Studio XIAO RP2040 | [Robu.in](https://robu.in/product/seeed-studio-xiao-rp2040-v1-0/) | 1 | $6.23 | $6.23 each (₹579) |
| Cherry MX RGB Switches | [Meckeys](https://meckeys.com/shop/accessories/keyboard-accessories/key-switches/cherry-mx-rgb-switch/) | 4 | $1.51 | $0.38 each (₹35) |
| 1u RGB Keycaps | [Meckeys](https://meckeys.com/category/accessories/keyboard-accessories/keycaps/) | 4 | $5.16 | $1.29 each (₹120) |
| EC11 Rotary Encoder w/ Switch | [Robu.in](https://robu.in/product/hongyan-ec11h-7ce20p1zd20-rotary-encoder-with-push-button-switch-vertical-plug-in-5-pin/) | 1 | $0.62 | Vertical 5-pin, H20mm (₹58) |
| WS2812B SMD5050 RGB LEDs | [Robu.in](https://robu.in/product/1-month-warranty-193/) | 4 | $0.34 | $0.086 each (₹8) |
| 1µF 50V 0603 Capacitors | [Robu.in](https://robu.in/product/1uf-1000nf-50v-capacitor-0603-smd-package-pack-of-20/) | 4 | $0.03 | $0.0077 each (₹0.72) |
| 330Ω 0603 Resistors | [Robu.in](https://robu.in/product/330-ohm-1-4w-0603-surface-mount-chip-resistor-pack-of-100/) | 1 | $0.003 | $0.0026 each (₹0.24) |
| Custom PCB | [JLCPCB](https://jlcpcb.com/) | 1 | $12.00 | PCB fabrication |
| 3D Printed Enclosure | [Robu.in](https://robu.in/services) | 1 | $2.04 | 3D printed (₹190) |

### Cost Summary

| **Item** | **Cost (USD)** |
|---|---:|
| XIAO RP2040 | $6.23 |
| Mechanical switches | $1.51 |
| 1u RGB keycaps | $5.16 |
| EC11 rotary encoder | $0.62 |
| WS2812B RGB LEDs | $0.34 |
| Capacitors & resistors (0603) | $0.03 |
| PCB fabrication | $12.00 |
| Enclosure | $2.04 |
| **Total (Single Unit Build Cost)** | **$27.94** |
