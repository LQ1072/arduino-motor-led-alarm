# Arduino Motor LED Alarm (ELEGOO Super Starter Kit)

A tiny learning project using an Uno, a pushbutton, an LED, and a DC motor (via transistor).

- Press a button to drive a motor.
- Show an **alarm LED** that is **ON when motor is OFF** (active-low).
- Add a **3-press** controller: **half speed → full speed → off**.

## Hardware (kit parts)

- Arduino Uno R3 (ELEGOO)
- Breadboard + jumpers
- 1× pushbutton
- 1× LED + 220–470 Ω resistor (active-low wiring)
- 1× PN2222 (or S8050) NPN transistor + 1 kΩ base resistor
- 1× 1N4007 diode (flyback)
- 1× small DC motor
- (Nice to have) Breadboard power module for motor 5V

## Wiring summary

### Shared ideas

- **Button (INPUT_PULLUP):** one leg → `DX` (input), opposite leg → **GND**.
- **Active-low LED:** **+5V → 220Ω → LED anode(+)**, LED cathode(–) → `LED_PIN`.
- **Motor driver (low-side switch):** `PWM_PIN` → 1 kΩ → B, E→GND, C→motor(−), motor(+)→+5V, 1N4007 across motor (stripe→+).
- **Common ground:** Arduino GND ↔ motor supply GND

### Pins used

- Button: D3
- LED: D9 (active-low)
- Motor PWM: D10

## How to run
1. Open each folder in `src/` and upload the `.ino`.
2. Add your breadboard photos in `/photos`.

## Safety
Low-voltage DC only. No mains on breadboard.
