# Project Report
## Automatic Day and Night Detection and Light Control System Using Arduino UNO, LDR Sensor and OLED Display

### 1. Abstract
This project presents a small embedded system that detects ambient light and controls an indicator LED automatically. A bare LDR and a 10 kΩ resistor form a voltage divider. Arduino UNO reads the divider voltage through A0, identifies DAY or NIGHT using calibrated thresholds and hysteresis, and displays the condition on a 0.96-inch I²C OLED.

### 2. Introduction
Automatic control systems respond to environmental changes without continuous manual operation. This project demonstrates the basic principles of sensing, analog input, decision-making and output control.

### 3. Problem Statement
Manual switching of lights may be inconvenient. The proposed prototype demonstrates automatic switching based on ambient light intensity.

### 4. Objectives
- Sense ambient light using an LDR.
- Process the analog sensor signal using Arduino UNO.
- Detect DAY and NIGHT states.
- Display the state on an OLED.
- Control a low-current LED output automatically.
- Reduce switching instability using hysteresis.

### 5. Components
Arduino UNO, bare LDR, 10 kΩ resistor, 0.96-inch I²C SSD1306 OLED, LED, 220 Ω resistor, breadboard, jumper wires and USB cable.

### 6. Proposed Connections
- LDR divider: 5V → 10 kΩ → A0 node → LDR → GND.
- OLED: SDA → A4, SCL → A5, GND → GND, VCC → a supply supported by the module.
- LED: D8 → 220 Ω → LED anode; LED cathode → GND.

Confirm the wiring against the physical components. OLED supply voltage and I²C address must be checked for the exact module.

### 7. System Architecture
LDR and resistor voltage divider → Arduino UNO A0 → averaging and hysteresis logic → OLED display and LED output.

### 8. Working Principle
The LDR resistance changes with incident light. The voltage divider converts this change into a voltage. Arduino reads the voltage as a 10-bit ADC value. For the proposed divider, the reading generally rises in darkness. The software uses separate ON and OFF thresholds to determine the state. The OLED presents the sensor reading and state. The LED is OFF in DAY and ON in NIGHT.

### 9. Algorithm
1. Initialize OLED, serial communication and LED pin.
2. Read the LDR ten times and average the values.
3. If DAY and reading ≥ night threshold, set NIGHT.
4. If NIGHT and reading ≤ day threshold, set DAY.
5. Set LED output.
6. Refresh OLED and serial output.
7. Repeat.

### 10. Software
The Arduino source is available at Arduino_Code/DayNightSystem.ino. Required libraries: Adafruit GFX and Adafruit SSD1306. The Wire library is included with the Arduino platform.

### 11. Testing and Results
Testing must be performed on the assembled hardware. Record measured readings below; do not enter assumed values.

| Condition | Measured ADC value | Display | LED |
|---|---|---|---|
| Bright | Pending actual test | Expected DAY | Expected OFF |
| Dark | Pending actual test | Expected NIGHT | Expected ON |
| Transition | Pending actual test | State retained within hysteresis band | State retained |

### 12. Applications
Educational automation prototypes, ambient-light monitoring and demonstration of automatic indicator lighting.

### 13. Advantages
Low cost, simple design, automatic operation, live display and adjustable switching thresholds.

### 14. Limitations
LDR readings are not calibrated lux values; threshold calibration is environment-dependent; the prototype controls only a small LED and not a mains lamp.

### 15. Future Scope
Add a digital lux sensor, data logging, user-adjustable thresholds, enclosure and a separately engineered isolated driver for an external load.

### 16. Conclusion
The project demonstrates the integration of an analog sensor, microcontroller, display and output device. The final performance must be documented after real hardware assembly and testing.
