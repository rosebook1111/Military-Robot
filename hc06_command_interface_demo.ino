/*
  Military Robot - HC-06 Bluetooth Command Interface Demo
  Board: Arduino Uno
  Bluetooth module: HC-06
  Motor drivers in the physical project: 2 x L298N

  EDUCATIONAL / NON-ACTUATING DEMONSTRATION:
  This sketch receives single-character Bluetooth commands and reports
  the recognized command over USB Serial. It does NOT drive motors,
  motor drivers, or the mechanical arm.

  Illustrative command map (your app's actual characters may differ):
    F = forward button
    B = backward button
    L = left button
    R = right button
    T = grip tight button
    G = grip loose button
    U = arm up button
    D = arm down button
    S = stop / release button

  HC-06 wiring for command reception:
    HC-06 TXD -> Arduino D10 (SoftwareSerial RX)
    HC-06 GND -> Arduino GND
    HC-06 VCC -> suitable module supply as specified by its board
    Arduino D11 (SoftwareSerial TX) -> HC-06 RXD through a suitable
    5V-to-3.3V level shifter / resistor divider.

  Verify your exact HC-06 breakout board documentation before wiring.
*/

#include <SoftwareSerial.h>

const byte BT_RX_PIN = 10;  // Arduino receives from HC-06 TXD
const byte BT_TX_PIN = 11;  // Arduino transmits to HC-06 RXD (level-shift)
const unsigned long USB_BAUD = 9600;
const unsigned long BLUETOOTH_BAUD = 9600;

SoftwareSerial bluetooth(BT_RX_PIN, BT_TX_PIN);

void printCommand(char command) {
  switch (command) {
    case 'F':
    case 'f':
      Serial.println(F("Received: FORWARD button"));
      break;
    case 'B':
    case 'b':
      Serial.println(F("Received: BACKWARD button"));
      break;
    case 'L':
    case 'l':
      Serial.println(F("Received: LEFT button"));
      break;
    case 'R':
    case 'r':
      Serial.println(F("Received: RIGHT button"));
      break;
    case 'T':
    case 't':
      Serial.println(F("Received: GRIP TIGHT button"));
      break;
    case 'G':
    case 'g':
      Serial.println(F("Received: GRIP LOOSE button"));
      break;
    case 'U':
    case 'u':
      Serial.println(F("Received: ARM UP button"));
      break;
    case 'D':
    case 'd':
      Serial.println(F("Received: ARM DOWN button"));
      break;
    case 'S':
    case 's':
      Serial.println(F("Received: STOP button"));
      break;
    case '\r':
    case '\n':
      // Ignore line endings sent by some Bluetooth terminal apps.
      break;
    default:
      Serial.print(F("Unmapped character received: "));
      Serial.println(command);
      break;
  }
}

void setup() {
  Serial.begin(USB_BAUD);
  bluetooth.begin(BLUETOOTH_BAUD);

  Serial.println(F("HC-06 Bluetooth command-interface demo"));
  Serial.println(F("Receive-only demonstration: no motors or actuators are controlled."));
  Serial.println(F("Expected illustrative commands: F B L R T G U D S"));
}

void loop() {
  while (bluetooth.available() > 0) {
    const char incoming = static_cast<char>(bluetooth.read());
    printCommand(incoming);
  }

  // USB serial can also be used to test the command labels without Bluetooth.
  while (Serial.available() > 0) {
    const char incoming = static_cast<char>(Serial.read());
    printCommand(incoming);
  }
}
