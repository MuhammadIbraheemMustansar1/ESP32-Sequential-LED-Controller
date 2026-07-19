# ESP32 Multi-LED Sequential and Alternating Blink Pattern
# Project Overview

This project demonstrates controlling four LEDs using the ESP32 DevKit V1. The LEDs perform a sequence of blinking patterns using four GPIO pins. The project introduces GPIO programming, timing control, sequential execution, and alternating LED patterns.

# Objective
1. Learn GPIO programming on the ESP32.
2. Control multiple LEDs.
3. Create sequential and alternating blink patterns.
4. Practice embedded programming logic.
5. Improve understanding of digital outputs.
# Components Used
1.  ESP32 DevKit V1
2.  4 LEDs
3.  4 × 220 Ω Resistors
4.  2 × Breadboard
5.  Jumper Wires
6.  USB Cable
# Software Used
1. Arduino IDE
2. ESP32 Board Package
3. Fritzing
# GPIO Connections
# GPIO Pin	LED
GPIO2	      LED 1
GPIO4      	LED 2
GPIO19	    LED 3
GPIO23	    LED 4
# Working Principle

The ESP32 performs the following sequence:

# Step 1

The LEDs connected to GPIO2, GPIO4, GPIO19, and GPIO23 blink one after another with a delay of 100 ms.

# Step 2

GPIO2 and GPIO4 blink alternately two times using a delay of 50 ms.

# Step 3

GPIO19 and GPIO23 blink alternately two times using a delay of 50 ms.

# Step 4

The ESP32 waits for 100 ms and repeats the complete sequence continuously.

# Circuit Diagram

<img width="1755" height="1203" alt="ESP32 Sequential LED Controller circuit_bb" src="https://github.com/user-attachments/assets/ebc2a211-a359-4075-9eee-1fa5522f6bd8" />


# Images

<img width="1600" height="1200" alt="WhatsApp Image 2026-07-18 at 10 33 07 PM" src="https://github.com/user-attachments/assets/496cb432-3e60-4794-887c-203cef5b6356" />
<img width="706" height="397" alt="WhatsApp Image 2026-07-18 at 10 50 51 PM" src="https://github.com/user-attachments/assets/19927872-37a7-4299-812e-2d8bd9528045" />
<img width="698" height="403" alt="WhatsApp Image 2026-07-18 at 10 50 52 PM" src="https://github.com/user-attachments/assets/91149c29-07e0-44c6-8e6c-eba5cf557c71" />
<img width="720" height="394" alt="WhatsApp Image 2026-07-18 at 10 50 52 PM (1)" src="https://github.com/user-attachments/assets/e950f239-508d-4bd5-a02a-99439131b436" />
<img width="713" height="390" alt="WhatsApp Image 2026-07-18 at 10 50 52 PM (2)" src="https://github.com/user-attachments/assets/4f47c44a-f610-4488-ac3b-e71b6f55a86e" />

# Future Improvements
1. Replace delay() with millis()
2. Add push-button control
3. Add Wi-Fi control
4. Add Bluetooth control
5. Create additional LED animations
# Skills Learned
1. ESP32 Programming
2. GPIO Control
3. Digital Outputs
4. LED Interfacing
5. Embedded Programming
6. Timing Control

# Author
Muhammad Ibraheem Mustansar
Electrical Engineering Student
