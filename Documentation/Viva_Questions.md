# 25 Practical Viva Questions and Answers

1. **What is Arduino UNO?**  
   Arduino UNO is a microcontroller development board based on the ATmega328P, commonly used for learning and prototyping embedded systems.

2. **What is an embedded system?**  
   It is a combination of hardware and software designed to perform a specific function.

3. **What is an LDR?**  
   A Light Dependent Resistor is a component whose resistance changes with the light falling on it.

4. **How does an LDR respond to light?**  
   Its resistance generally decreases when light intensity increases and increases in darkness.

5. **Why is a resistor connected with the LDR?**  
   Together they form a voltage divider that converts resistance changes into a measurable voltage.

6. **What is a voltage divider?**  
   It is a resistor network that produces an output voltage related to the input voltage and resistor values.

7. **Why is the LDR connected to A0?**  
   A0 is an analog input pin that can measure the voltage-divider output.

8. **What is the ADC resolution of Arduino UNO?**  
   The UNO's 10-bit ADC represents readings from 0 to 1023.

9. **What does analogRead() do?**  
   It reads an analog input and returns a digital value from 0 to 1023 on the UNO.

10. **What is a threshold value?**  
    It is a chosen reading used as a decision boundary for classifying light conditions.

11. **Why are two thresholds used?**  
    Separate ON and OFF thresholds create hysteresis and reduce rapid switching near the boundary.

12. **What is hysteresis?**  
    It is the use of different switching points depending on the current state.

13. **What is the function of Arduino in this project?**  
    It reads the sensor, applies the decision logic, updates the display and controls the LED.

14. **What is an OLED display?**  
    OLED means Organic Light Emitting Diode; each pixel emits light and the display does not require a conventional backlight.

15. **What does I²C mean?**  
    Inter-Integrated Circuit is a serial communication bus that uses clock and data lines.

16. **Which I²C pins are used on Arduino UNO?**  
    A4 is SDA and A5 is SCL on the classic UNO R3 pinout.

17. **What is SDA?**  
    SDA is the serial data line used to transfer information on I²C.

18. **What is SCL?**  
    SCL is the serial clock line that synchronizes I²C communication.

19. **Why might an OLED not work?**  
    Possible causes include incorrect wiring, wrong I²C address, incompatible supply voltage or missing display libraries.

20. **Why is a 220 Ω resistor used with the LED?**  
    It limits current through the LED and helps protect both the LED and the Arduino output.

21. **Why should a high-power bulb not be connected directly to an Arduino pin?**  
    An Arduino pin is designed for low-current signals, not to drive a high-power load. A properly rated driver and electrical isolation are needed.

22. **What happens during DAY in this project?**  
    The program classifies the environment as DAY, displays DAY and switches the LED OFF.

23. **What happens during NIGHT?**  
    The program displays NIGHT and switches the LED ON.

24. **How do you calibrate the thresholds?**  
    Observe actual Serial Monitor readings in bright and dark conditions, then select two thresholds between the observed ranges.

25. **What are the limitations of this prototype?**  
    The LDR is not a precision lux sensor, readings depend on placement and environment, and the prototype controls only a low-current LED.
