# PIR-Activated Servo Bell

An automatic touchless Indian temple bell (Ghanta) built with an Arduino Uno, an HC-SR501 PIR motion sensor, and an SG90 micro servo motor.

## Circuit Diagram
![Circuit Diagram](PIR-Activated%20Servo%20Bell.jpg)

## Components Required
- Arduino Uno
- HC-SR501 PIR Motion Sensor
- SG90 Micro Servo Motor
- Traditional Brass Temple Bell (Ghanta)
- Breadboard & Jumper Wires

## Pin Connections

| Component | Pin | Arduino Pin |
| :--- | :--- | :--- |
| PIR Sensor | VCC | 5V |
| PIR Sensor | OUT | D2 |
| PIR Sensor | GND | GND |
| Servo Motor | Red (VCC) | 5V |
| Servo Motor | Orange (Signal) | D9 |
| Servo Motor | Brown (GND) | GND |

## How It Works
1. After a 15-second warm-up delay, the PIR sensor monitors for infrared movement.
2. When motion is detected, the servo rotates from `0°` to `90°` to ring the temple bell.
3. The system locks until the person moves away to prevent continuous ringing.
