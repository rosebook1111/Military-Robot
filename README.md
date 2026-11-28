# Military Robot – Arduino Uno & HC-06

An educational robotics project documenting an Arduino Uno prototype with a tracked chassis, mechanical arm, Bluetooth phone interface, and two L298N motor-driver boards.

## Project description

I designed and developed a military-inspired robotic prototype featuring a tracked mobility system and a mechanical gripping arm. I explored robotics, mechanical engineering, motor integration, and practical design. I presented my project to approximately 300 people at university-level events, showcasing my engineering skills and passion for technological innovation.

## Confirmed project hardware

| Component | Hardware |
|---|---|
| Main controller | Arduino Uno |
| Motor-driver boards | 2 × L298N |
| Bluetooth module | HC-06 |
| Mechanical arm motors | DC geared motors |
| User interface | Bluetooth mobile application |

The phone application has buttons for forward, backward, left, right, grip tight, grip loose, arm up, and arm down.

## Repository contents

```text
Military-Robot/
├── README.md
├── code/
│   └── hc06_command_interface_demo.ino
├── documentation/
│   └── hardware-and-testing.md
└── images/
    └── military_robot.jpg
```

## About the included Arduino sketch

`code/hc06_command_interface_demo.ino` is a receive-only educational demonstration. It reads illustrative single-character commands from an HC-06 module and prints the corresponding button label to the Arduino Serial Monitor. It does not operate the L298N boards, tracked chassis, or arm motors.

Illustrative command map:

| Character | Phone-app button |
|---|---|
| F | Forward |
| B | Backward |
| L | Left |
| R | Right |
| T | Grip tight |
| G | Grip loose |
| U | Arm up |
| D | Arm down |
| S | Stop |

**Important:** These command characters are examples, not verified settings from your phone application. The app's actual transmitted characters and whether it sends repeated commands while a button is held must be checked before documenting the protocol as final.

## Uploading and testing the demonstration

1. Install the Arduino IDE.
2. Connect the Arduino Uno to your computer.
3. Open `code/hc06_command_interface_demo.ino`.
4. Select **Tools → Board → Arduino Uno**.
5. Select the correct port under **Tools → Port**.
6. Verify and upload the sketch.
7. Open the Serial Monitor at **9600 baud**.
8. Pair your phone with the HC-06 and connect using a compatible Bluetooth serial app.
9. Send one illustrative character at a time and check the Serial Monitor output.

## HC-06 serial wiring for this demonstration

- HC-06 TXD → Arduino D10 (SoftwareSerial RX)
- HC-06 RXD ← Arduino D11 (SoftwareSerial TX), through suitable 5V-to-3.3V level shifting
- HC-06 GND → Arduino GND
- HC-06 VCC → supply appropriate for your exact HC-06 breakout board

Check the module's documentation and pin labels before connecting it. Do not assume every HC-06 breakout board has identical power circuitry.

## Project photograph

<img width="4080" height="2296" alt="IMG-20250810-WA0013" src="https://github.com/user-attachments/assets/248f28dd-b690-4aa1-b3f3-cd1ef2ffa268" />


## Development notes

The exact motor wiring, L298N channel assignments, phone-app command protocol, power arrangement, and arm mechanism wiring have not been verified. The included sketch is therefore a Bluetooth communication demonstration, not complete firmware for operating the physical robot.
