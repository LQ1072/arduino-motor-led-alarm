# Wiring Notes

## Button (INPUT_PULLUP)
- D3 ↔ (button) ↔ GND. LOW=pressed.

## LED (Active-Low)
- +5V → 220–470Ω → LED anode(+)
- LED cathode(–) → D9
- `LOW` on D9 = LED ON.

## Motor Driver (Low-Side NPN)
- D10 → 1 kΩ → PN2222 base (B)
- E → GND
- C → motor(−)
- motor(+) → +5 V
- 1N4007 across motor (stripe to +)
- Common ground Arduino↔motor supply
