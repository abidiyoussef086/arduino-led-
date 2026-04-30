# Wiring Guide

## Built-in LED (Pin 13)

No external components needed. The Arduino Uno, Nano, and most compatible
boards have an onboard LED connected to Pin 13. Simply upload the sketch.

## External LED Wiring

### Components Required
- 1x LED (any color)
- 1x Resistor: 220Ω (red-red-brown) or 330Ω (orange-orange-brown)
- Jumper wires
- Breadboard

### Circuit

```
+5V / Pin 13
     │
    [R]   ← 220Ω resistor
     │
    [▶]   ← LED (flat side = cathode = negative)
     │
    GND
```

### Breadboard Layout

```
Arduino         Breadboard
──────────      ──────────────────────────
Pin 13    ──→   Column A, Row 1
GND       ──→   GND rail

Row 1, Col A → Row 1, Col E  : 220Ω resistor
Row 1, Col F : LED anode (+) (longer leg)
Row 2, Col F : LED cathode (-) (shorter leg)
Row 2, Col F → GND rail      : jumper wire
```

## Resistor Value Selection

| Supply Voltage | LED Forward Voltage | Recommended Resistor |
|---|---|---|
| 5V (Uno/Nano) | 2.0V (Red/Yellow) | 150Ω – 220Ω |
| 5V (Uno/Nano) | 3.0V (Blue/White) | 68Ω – 100Ω |
| 3.3V (Due/MKR) | 2.0V (Red/Yellow) | 68Ω – 100Ω |
| 3.3V (Due/MKR) | 3.0V (Blue/White) | 33Ω – 68Ω |

### Formula
```
R = (Vsupply - Vforward) / Idesired
Example: (5V - 2V) / 0.02A = 150Ω
```
