# ESP32 Multi-LED Sequential and Alternating Blink Pattern
# Project Overview

This project demonstrates controlling four LEDs using the ESP32 DevKit V1. The LEDs perform a sequence of blinking patterns using four GPIO pins. The project introduces GPIO programming, timing control, sequential execution, and alternating LED patterns.

# Objective
Learn GPIO programming on the ESP32.
Control multiple LEDs.
Create sequential and alternating blink patterns.
Practice embedded programming logic.
Improve understanding of digital outputs.
# Components Used
1. ESP32 DevKit V1
2. 4 LEDs
3. 4 × 220 Ω Resistors
4. 2 × Breadboard
5. Jumper Wires
6. USB Cable
# Software Used
Arduino IDE
ESP32 Board Package
Fritzing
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
<img width="720" height="1600" alt="WhatsApp Image 2026-07-18 at 10 39 15 PM" src="https://github.com/user-attachments/assets/f4e27919-0423-45a8-9936-d7557591795d" />
<img width="720" height="1600" alt="WhatsApp Image 2026-07-18 at 10 39 15 PM (1)" src="https://github.com/user-attachments/assets/f601e298-49f0-4d7d-982b-3bad37dd73bd" />
<img width="720" height="1600" alt="WhatsApp Image 2026-07-18 at 10 39 16 PM" src="https://github.com/user-attachments/assets/3a0df005-ba18-4a39-9626-bff6806a0ec9" />
<img width="720" height="1600" alt="WhatsApp Image 2026-07-18 at 10 39 16 PM (1)" src="https://github.com/user-attachments/assets/eb43c22c-559d-46e7-949d-1190534b6fc6" />

# Future Improvements
Replace delay() with millis()
Add push-button control
Add Wi-Fi control
Add Bluetooth control
Create additional LED animations
# Skills Learned
ESP32 Programming
GPIO Control
Digital Outputs
LED Interfacing
Embedded Programming
Timing Control

# Author
Muhammad Ibraheem Mustansar
Electrical Engineering Student
