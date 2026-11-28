# Hardware and Testing Notes

## Robot

- Arduino Uno controller
- Two L298N motor-driver boards
- HC-06 Bluetooth module
- DC geared motors used by the mechanical arm
- Bluetooth phone app with buttons labelled up, down, left, right, grip tight, grip loose, forward, and backward

## Still to document from the actual build

- Which L298N board/channel is connected to each motor
- Exact motor count and wiring
- HC-06 serial baud rate and app command characters
- Whether the phone app sends a character once per tap or repeatedly while a button is held
- Battery and regulator specifications
- Mechanical limits of the arm and gripper

## Included sketch

The included Arduino sketch is a receive-only command-interface demonstration. It reports recognized button commands over USB Serial and does not activate motors or actuators.

## HC-06 notes

The sketch uses Arduino SoftwareSerial on D10 (RX) and D11 (TX), at 9600 baud as an initial example. Confirm the module's actual baud rate. Arduino D11 is a 5V logic output; use suitable level shifting before connecting it to the HC-06 RXD input. Confirm the exact breakout-board power requirements.

## Safe testing

Test Bluetooth communication with the motor drivers and motors disconnected from control outputs. Keep the robot stable and clear of moving mechanisms. Verify the phone app's actual command protocol before treating the illustrative F/B/L/R/T/G/U/D/S mapping as accurate.
