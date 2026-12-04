# Automatic Day and Night Detection and Light Control System

**Board:** Arduino UNO  
**Sensor:** LDR with 10 kΩ voltage-divider resistor  
**Display:** 0.96-inch I²C OLED (SSD1306-compatible)  
**Output:** Low-current LED with 220 Ω series resistor

## Project overview
This project is designed to detect ambient light with an LDR, classify the environment as DAY or NIGHT, show the reading and status on an OLED, and switch an indicator LED accordingly. The proposed logic uses two thresholds (hysteresis) to reduce rapid switching near the transition point.

## Hardware status — read before using
The practical photo/video in `Project_Images/Practical_Evidence/` confirms that an Arduino UNO is powered and an OLED displays text. The supplied media does **not** confirm the LDR divider and LED are integrated and tested with the board. Therefore, the complete physical day/night function is not claimed as verified. See [`HARDWARE_STATUS.md`](HARDWARE_STATUS.md).

## Components
- Arduino UNO
- Bare LDR (photoresistor)
- 10 kΩ resistor for the LDR divider
- 0.96-inch I²C OLED (SSD1306-compatible; verify module supply and I²C address)
- Standard low-current LED and 220 Ω series resistor
- Breadboard, jumper wires and USB cable

## Proposed wiring
| Component | Arduino connection |
|---|---|
| LDR divider output node | A0 |
| 5 V | 10 kΩ resistor → A0 node |
| LDR | A0 node → LDR → GND |
| OLED SDA | A4 |
| OLED SCL | A5 |
| OLED VCC/GND | Module-compatible supply / GND |
| LED anode | D8 through 220 Ω resistor |
| LED cathode | GND |

For this divider arrangement, the analog reading generally increases in darkness. Confirm wiring before powering the circuit.

## Software
- Arduino IDE
- Adafruit GFX Library
- Adafruit SSD1306 Library
- `Wire` (included with the Arduino platform)

Open [`Arduino_Code/DayNightSystem.ino`](Arduino_Code/DayNightSystem.ino), select Arduino UNO and the correct port, then upload. Open Serial Monitor at 9600 baud. The initial thresholds (650 and 550) are example starting values only; calibrate them using readings from your own LDR in bright and dark conditions.

## Expected operation
- Bright environment → DAY displayed, LED OFF
- Dark environment → NIGHT displayed, LED ON
- Near the transition → hysteresis helps retain the previous state

## Simulation
A Wokwi simulation setup is included in `Simulation/`. Import `Simulation/diagram.json` and `Simulation/sketch.ino` into a new Arduino UNO project at [Wokwi](https://wokwi.com/). Follow [`Simulation/README.md`](Simulation/README.md). A simulation is not proof of physical hardware testing.

## Repository structure
- `Arduino_Code/` — Arduino sketch
- `Circuit_Diagram/` — proposed circuit diagram
- `Simulation/` — virtual circuit and instructions
- `Documentation/` — project report and viva questions
- `Project_Images/Practical_Evidence/` — evidence notes; the supplied original photo/video are included in the downloadable ZIP package, but have not been transferred into this GitHub repository
- `HARDWARE_STATUS.md` — confirmed and unverified hardware status

## Safety
This project controls only a small indicator LED. Do not connect a mains-powered lamp directly to an Arduino pin. Any external high-power load requires a properly rated, isolated driver designed and checked by a qualified person.

## License
MIT License — see [`LICENSE`](LICENSE).
