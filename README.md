# Adaptive Room Temperature Control System (ESP32)

A simple closed-loop temperature control system built with an ESP32, LEDs, buttons, and a simulated analog temperature input.  
Final Project for **ECE 2360 – Autumn 2025** (Ohio State University).

🎥 Demo Video: https://youtu.be/6YOZ56iSM14

---

## Features
- Adjustable temperature setpoint (+ / – buttons)  
- Heating / Cooling LED indicators  
- Setpoint feedback LED  
- Simulated temperature via resistor divider  
- Averaged ADC readings for stability  

---

## Files
- `finalProject.ino` – main Arduino code  
- `final_code.png` – code screenshot  
- `Adaptive Room Temperature System.pdf` – project report  

---

## Hardware
ESP32 DevKit, LEDs, resistors, pushbuttons, breadboard, jumper wires.

---

## Description
ESP32 reads a simulated temperature, compares it with the user-set setpoint, and turns LEDs on to indicate heating or cooling mode. Stability is improved using simple analog filtering.
