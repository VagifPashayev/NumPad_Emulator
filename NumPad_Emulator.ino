#include <Keypad.h>
#include <Keyboard.h>

const byte ROWS = 4;
const byte COLS = 4;

// Physical key labels on the 4x4 matrix
char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

// Arduino pin connections: rows → pins 6-9, columns → pins 2-5
byte rowPins[ROWS] = {6, 7, 8, 9};
byte colPins[COLS] = {2, 3, 4, 5};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

void setup() {
  Keyboard.begin();
}

void loop() {
  char key = keypad.getKey();
  KeyState keyState = (KeyState)keypad.getState();

  if (keyState != IDLE) {
    // Map matrix key labels to USB numpad keycodes
    // A → KP_MINUS  B → KP_PLUS  C → KP_SLASH  D → KP_ENTER
    // * → KP_ASTERISK  # → KP_DOT (decimal point)
    switch (key) {
      case '0': Keyboard.press(KEY_KP_0);        break;
      case '1': Keyboard.press(KEY_KP_1);        break;
      case '2': Keyboard.press(KEY_KP_2);        break;
      case '3': Keyboard.press(KEY_KP_3);        break;
      case '4': Keyboard.press(KEY_KP_4);        break;
      case '5': Keyboard.press(KEY_KP_5);        break;
      case '6': Keyboard.press(KEY_KP_6);        break;
      case '7': Keyboard.press(KEY_KP_7);        break;
      case '8': Keyboard.press(KEY_KP_8);        break;
      case '9': Keyboard.press(KEY_KP_9);        break;
      case '*': Keyboard.press(KEY_KP_ASTERISK); break;
      case '#': Keyboard.press(KEY_KP_DOT);      break;
      case 'A': Keyboard.press(KEY_KP_MINUS);    break;
      case 'B': Keyboard.press(KEY_KP_PLUS);     break;
      case 'C': Keyboard.press(KEY_KP_SLASH);    break;
      case 'D': Keyboard.press(KEY_KP_ENTER);    break;
    }
  } else {
    Keyboard.releaseAll();
  }
}
