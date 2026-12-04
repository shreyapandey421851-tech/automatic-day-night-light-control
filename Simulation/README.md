# Wokwi Simulation

This folder contains a Wokwi-compatible simulation setup for the Arduino UNO project.

## Files
- diagram.json — virtual Arduino UNO, photoresistor sensor, SSD1306 OLED, LED and 220 ohm resistor wiring.
- sketch.ino — same Arduino sketch used in Arduino_Code/DayNightSystem.ino.
- libraries.txt — required display libraries.

## Run the simulation
1. Open https://wokwi.com/ and create a new Arduino UNO project.
2. Replace the generated diagram.json with this folder's diagram.json.
3. Replace the generated sketch.ino with this folder's sketch.ino.
4. Add the two libraries listed in libraries.txt if the editor does not add them automatically.
5. Start the simulation.
6. Select the photoresistor component and change its lux control:
   - Bright conditions (for example, 400–10,000 lux) should result in DAY and LED OFF.
   - Dark conditions (for example, 1–10 lux) should result in NIGHT and LED ON.
7. Observe the OLED and Serial Monitor.

## Important simulation note
Wokwi's photoresistor sensor component contains an LDR and a 10 kΩ divider internally and exposes an analog output. It is used here to simulate the same analog sensing behavior as the project's proposed bare-LDR + 10 kΩ resistor voltage divider. It is a simulator representation, not a claim that the physical project uses an LDR module.

The sketch starts with example thresholds (NIGHT 650, DAY 550). Verify behavior in the running simulation and tune if needed.

A successful simulation demonstrates the software and virtual circuit only. It does not verify physical hardware, real-world electrical behavior, or the actual OLED module.
