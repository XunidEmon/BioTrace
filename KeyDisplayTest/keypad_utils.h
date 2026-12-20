#ifndef KEYPAD_UTILS_H
#define KEYPAD_UTILS_H

#include <Keypad.h>

const byte ROWS = 4; 
const byte COLS = 4; 

char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

byte rowPins[ROWS] = {26, 25, 33, 32}; // C1, C2, C3, C4
byte colPins[COLS] = {13, 12, 14, 27}; // R1, R2, R3, R4

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

char getPressedKey() {
  return keypad.getKey();
}

#endif