# 💡 Arduino LED Blink

A clean, well-documented Arduino starter project that blinks an LED on a configurable pin. Perfect as a foundation for more complex projects.

---

## 📁 Project Structure

```
arduino-led-blink/
├── src/
│   └── led_blink/
│       └── led_blink.ino     # Main Arduino sketch
├── docs/
│   └── wiring.md             # Wiring instructions & diagrams
├── extras/
│   └── circuit_notes.txt     # Extra circuit tips
├── .gitignore
├── LICENSE
└── README.md
```

---

## 🔧 Requirements

| Requirement | Details |
|---|---|
| **Board** | Arduino Uno, Nano, Mega, or any compatible board |
| **IDE** | [Arduino IDE 2.x](https://www.arduino.cc/en/software) or [PlatformIO](https://platformio.org/) |
| **Language** | C++ (Arduino framework) |
| **Libraries** | None — only built-in Arduino functions |

---

## ⚡ Wiring

### Option A — Built-in LED (no extra parts needed)
- Uses the **onboard LED** on **Pin 13**
- Just upload and run — nothing to wire!

### Option B — External LED

```
Arduino Pin 13 ──── [220Ω Resistor] ──── LED (+) ──── LED (-) ──── GND
```

| Arduino Pin | Component |
|---|---|
| Pin 13 | 220Ω Resistor → LED Anode (+) |
| GND | LED Cathode (−) |

> ⚠️ Always use a current-limiting resistor (220Ω–330Ω) with external LEDs to prevent burning them out.

---

## 🚀 Getting Started

### 1. Clone the repository

```bash
git clone https://github.com/YOUR_USERNAME/arduino-led-blink.git
cd arduino-led-blink
```

### 2. Open the sketch

Open `src/led_blink/led_blink.ino` in the Arduino IDE.

### 3. Configure (optional)

Edit the top of `led_blink.ino` to customize behaviour:

```cpp
#define LED_PIN       13    // Change to any digital pin
#define BLINK_ON_MS   1000  // ON duration in milliseconds
#define BLINK_OFF_MS  1000  // OFF duration in milliseconds
```

### 4. Upload

- Select your **Board**: `Tools → Board → Arduino Uno` (or your model)
- Select your **Port**: `Tools → Port → COMx` (Windows) or `/dev/ttyUSBx` (Linux/macOS)
- Click **Upload** ▶️

### 5. Monitor (optional)

Open `Tools → Serial Monitor` at **9600 baud** to see live LED state logs.

---

## 🛠️ Customization Ideas

| Idea | What to change |
|---|---|
| Faster blink | Set `BLINK_ON_MS` and `BLINK_OFF_MS` to `200` |
| SOS morse code | Modify `loop()` with short/long blink patterns |
| Multiple LEDs | Duplicate `pinMode` / `digitalWrite` calls for extra pins |
| Button control | Add a button on another pin to start/stop blinking |
| Fade effect | Use `analogWrite()` on a PWM-capable pin |

---

## 📄 License

This project is licensed under the **MIT License** — see [LICENSE](LICENSE) for details.

---

## 🙌 Contributing

Pull requests are welcome! For major changes, please open an issue first to discuss what you'd like to change.

1. Fork the repo
2. Create a feature branch: `git checkout -b feature/my-feature`
3. Commit your changes: `git commit -m "Add my feature"`
4. Push to the branch: `git push origin feature/my-feature`
5. Open a Pull Request
