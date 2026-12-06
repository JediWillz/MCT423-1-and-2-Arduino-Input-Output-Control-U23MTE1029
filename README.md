# MCT 423 – INPUT AND OUTPUT CONTROL: INTELLIGENT AI

### Two Practical Projects Using Arduino Uno

This repository contains the practical work for MCT 423 (Artificial Intelligence), demonstrating two Arduino-based input and output control systems.

The projects explore digital input/output operations, push-button control, LED activation, truth tables, conditional programming, and serial communication between two microcontrollers.

---

## 📌 PROJECT OVERVIEW

The assignment consists of two practical projects:

### PROJECT 1: SINGLE ARDUINO UNO

This project uses:
- One Arduino Uno
- Four push buttons
- Four LEDs
- Four current-limiting resistors

The Arduino reads the states of four push buttons representing Movement (M), Left (L), Right (R), and Stop (S).

Based on the button pressed, the Arduino controls four LEDs according to a predefined truth table.

The system uses direct input/output control, where a single Arduino handles both input processing and output activation.

### PROJECT 2: TWO ARDUINO UNO BOARDS

This project extends the first arrangement by introducing two Arduino Uno boards.

The system is divided into two sections:

**Arduino 1 – Transmitter**
- Connected to four push buttons.
- Reads the button states.
- Converts the inputs into command characters.
- Transmits the commands through serial communication.

**Arduino 2 – Receiver**
- Receives commands from Arduino 1.
- Interprets the received characters.
- Controls four LEDs according to the truth table.

The communication is achieved through serial transmission at 9600 baud.

---

## ⚙️ COMPONENTS USED

- Arduino Uno
- Push buttons
- LEDs (four different colours)
- 220Ω current-limiting resistors
- Connecting wires
- Ground connections

---

## 💻 SOFTWARE AND SIMULATION TOOLS

The following software applications were used:

1. **Arduino IDE** – Writing and compiling Arduino programs.
2. **Wokwi** – Simulation of Project 1.
3. **Proteus Design Suite** – Circuit design and simulation of both projects, including the two-Arduino arrangement.

---

## 🔌 PROJECT 1: CIRCUIT CONNECTIONS

| Component | Arduino Pin |
|---|---|
| Movement Button | D6 |
| Left Button | D7 |
| Right Button | D8 |
| Stop Button | D9 |
| LED A | D2 |
| LED B | D3 |
| LED C | D4 |
| LED D | D5 |

Each LED is connected through a current-limiting resistor.

The push buttons use the `INPUT_PULLUP` configuration.

### PROJECT 1: TRUTH TABLE

| Command | LED A | LED B | LED C | LED D |
|---|---|---|---|---|
| Stop (S) | OFF | OFF | OFF | OFF |
| Left (L) | OFF | ON | OFF | ON |
| Right (R) | ON | OFF | ON | OFF |
| Movement (M) | ON | ON | ON | ON |

---

## 🔗 PROJECT 2: SERIAL COMMUNICATION

The two Arduino boards communicate through their hardware serial pins.

### CONNECTIONS

| Arduino 1 (Transmitter) | Arduino 2 (Receiver) |
|---|---|
| TX (D1) | RX (D0) |
| GND | GND |

Both boards share a common ground reference.

### BUTTON CONNECTIONS – ARDUINO 1

| Button | Pin |
|---|---|
| Movement | D2 |
| Left | D3 |
| Right | D4 |
| Stop | D5 |

### LED CONNECTIONS – ARDUINO 2

| LED | Pin |
|---|---|
| LED A | D2 |
| LED B | D3 |
| LED C | D4 |
| LED D | D5 |

### SERIAL COMMANDS

| Command | Character Transmitted |
|---|---|
| Movement | M |
| Left | L |
| Right | R |
| Stop | S |
| No Button Pressed | N |

### PROJECT 2: TRUTH TABLE

| Command | LED A | LED B | LED C | LED D |
|---|---|---|---|---|
| Stop (S) | OFF | OFF | OFF | OFF |
| Left (L) | OFF | ON | OFF | ON |
| Right (R) | ON | OFF | ON | OFF |
| Movement (M) | ON | ON | ON | ON |
| No Button (N) | OFF | OFF | OFF | OFF |

**Important:** Stop has priority over the other commands. When no button is pressed, the transmitter sends N, causing all LEDs to switch OFF.

---

## 📂 REPOSITORY STRUCTURE

```text
MCT423-Input-Output-Control-Intelligent-AI/
│
├── README.md
│
│
├── Project-1-Single-Arduino/
│   ├── single_arduino.ino
│   ├── proteus/ images and videos
│   └── wokwi/ images and videos
│
├── Project-2-Dual-Arduino/
│   ├── transmitter.ino
│   ├── receiver.ino
│   └── proteus/ images and videos
