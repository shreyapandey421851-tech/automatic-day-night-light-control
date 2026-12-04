# Hardware Verification Status

## Confirmed from the supplied practical media
- Arduino UNO is present and powered over USB.
- 0.96-inch I2C OLED is present and visibly displays text.

## Not confirmed from the supplied media
- Bare LDR and 10 kΩ voltage-divider wiring to A0.
- Indicator LED and its 220 Ω series resistor on D8.
- Integrated DAY/NIGHT switching with the LED responding to ambient light.

## Before claiming the complete physical project works
1. Connect 5V -> 10 kΩ resistor -> A0 sensing node -> LDR -> GND.
2. Connect OLED SDA -> A4 and SCL -> A5; connect GND and a supply supported by the exact module.
3. Connect D8 -> 220 Ω resistor -> LED anode; LED cathode -> GND.
4. Upload Arduino_Code/DayNightSystem.ino after installing Adafruit GFX and Adafruit SSD1306 libraries.
5. Open Serial Monitor at 9600 baud. Record bright and dark ADC values and calibrate the two thresholds.
6. Verify that bright light produces DAY / LED OFF and darkness produces NIGHT / LED ON.
7. Add photos/video of the full integrated circuit and both conditions to Project_Images/.

The threshold values in the code are starting values only. Do not report unmeasured readings or claim the integrated circuit passed physical testing until these checks have actually been performed.
