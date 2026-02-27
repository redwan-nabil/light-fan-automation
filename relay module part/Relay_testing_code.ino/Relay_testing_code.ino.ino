/*
  Alternating Relay Control with Custom Power/Ground Pins
  
  WARNING: Powering relay modules directly from Arduino digital I/O pins 
  is highly discouraged. Digital pins can only safely supply/sink about 20mA. 
  Relay coils often require 70mA to 100mA, which can permanently damage 
  your Arduino. It is highly recommended to use the actual 5V and GND pins.
*/

// Define custom power and ground pins
const int vcc1Pin = 13; // Used as VCC for Relay 1
const int vcc2Pin = 12; // Used as VCC for Relay 2
const int gndPin = 8;   // Used as GND for both relays

// Define signal pins (Moved Relay 2 to Pin 6 since Pin 8 is now GND)
const int relay1SignalPin = 7; 
const int relay2SignalPin = 6; 

void setup() {
  // 1. Setup the custom VCC pins
  pinMode(vcc1Pin, OUTPUT);
  digitalWrite(vcc1Pin, HIGH); // Output 5V
  
  pinMode(vcc2Pin, OUTPUT);
  digitalWrite(vcc2Pin, HIGH); // Output 5V

  // 2. Setup the custom GND pin
  pinMode(gndPin, OUTPUT);
  digitalWrite(gndPin, LOW);   // Act as Ground (0V)

  // 3. Setup the relay signal pins
  pinMode(relay1SignalPin, OUs
  TPUT);
  pinMode(relay2SignalPin, OUTPUT);
}

void loop() {
  // State 1: Bulb 1 ON, Bulb 2 OFF
  digitalWrite(relay1SignalPin, HIGH);  // Turn ON Relay 1
  digitalWrite(relay2SignalPin, LOW);   // Turn OFF Relay 2
  delay(2000);                          // Wait 2 seconds

  // State 2: Bulb 1 OFF, Bulb 2 ON
  digitalWrite(relay1SignalPin, LOW);   // Turn OFF Relay 1
  digitalWrite(relay2SignalPin, HIGH);  // Turn ON Relay 2
  delay(2000);                          // Wait 2 seconds
}