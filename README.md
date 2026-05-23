# Task - 18  Build Home Automation System using Arduino and Relay Module

## Overview
This project demonstrates a simple Home Automation System using Arduino UNO and a Relay Module. The system simulates controlling an electrical appliance automatically. An LED is used as an appliance indicator in the Wokwi simulation.

## Objective
To design and simulate a basic home automation system using Arduino and relay modules for controlling appliances.

---

## Components Required

- Arduino UNO
- Relay Module
- LED
- 220Ω Resistor
- Jumper Wires
- Breadboard

---

## Software Used

- Arduino IDE
- Wokwi Simulator

---

## Arduino Code

```cpp
int relayPin = 7;
int ledPin = 8;

void setup() {
  pinMode(relayPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {

  // Appliance ON
  digitalWrite(relayPin, HIGH);
  digitalWrite(ledPin, HIGH);
  delay(3000);

  // Appliance OFF
  digitalWrite(relayPin, LOW);
  digitalWrite(ledPin, LOW);
  delay(3000);
}
```

---

## Working Principle

- The relay module works as an electronic switch.
- Arduino sends HIGH and LOW signals to the relay.
- When the relay is activated, the LED turns ON.
- When the relay is deactivated, the LED turns OFF.
- This simulates controlling home appliances automatically.

---

## Output Result

- Relay turns ON for 3 seconds.
- LED glows for 3 seconds.
- Relay turns OFF for 3 seconds.
- LED turns OFF for 3 seconds.
- The process repeats continuously.

---

## Applications

- Smart Home Systems
- Appliance Automation
- Smart Lighting Systems
- IoT-Based Home Control
- Industrial Automation

---

## Learning Outcome

- Learned relay module interfacing with Arduino.
- Understood appliance switching concepts.
- Gained knowledge in home automation systems.
- Improved embedded systems programming skills.

---

## Conclusion

The Home Automation System project successfully demonstrated appliance control using Arduino and relay modules. This project provided practical experience in automation and basic IoT system development.