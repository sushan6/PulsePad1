#include <Keyboard.h>
#include <Encoder.h>
#include <FastLED.h>

// --- Pin Definitions (Based on XIAO RP2040 Schematic) ---
const int SWITCH_PINS[4] = {D0, D1, D2, D3}; // SW1 to SW4
const int ENCODER_PIN_A = D4;                // Encoder pin A
const int ENCODER_PIN_B = D5;                // Encoder pin B
const int ENCODER_SW = D6;                   // Encoder push button (SW5)

const int LED_PIN = D7;                      // WS2812B Data Pin
const int NUM_LEDS = 4;
CRGB leds[NUM_LEDS];

Encoder myEnc(ENCODER_PIN_A, ENCODER_PIN_B);
long oldEncPosition = -999;

void setup() {
  // Initialize Key switches with internal pullups
  for (int i = 0; i < 4; i++) {
    pinMode(SWITCH_PINS[i], INPUT_PULLUP);
  }
  
  pinMode(ENCODER_SW, INPUT_PULLUP);
  
  // Initialize RGB LEDs
  FastLED.addLeds<WS2812B, LED_PIN, GRB>(leds, NUM_LEDS);
  FastLED.setBrightness(50);
  
  // Start USB Keyboard
  Keyboard.begin();
}

void loop() {
  // --- Handle Key Switches ---
  // Default macros: Copy, Paste, Undo, Redo
  int keyActions[4] = {KEY_LEFT_CTRL, KEY_LEFT_CTRL, KEY_LEFT_CTRL, KEY_LEFT_CTRL};
  char keyChars[4] = {'c', 'v', 'z', 'y'};

  for (int i = 0; i < 4; i++) {
    if (digitalRead(SWITCH_PINS[i]) == LOW) {
      Keyboard.press(keyActions[i]);
      Keyboard.press(keyChars[i]);
      delay(50);
      Keyboard.releaseAll();
      while (digitalRead(SWITCH_PINS[i]) == LOW); // Debounce wait
    }
  }

  // --- Handle Rotary Encoder Rotation (Volume Control) ---
  long newEncPosition = myEnc.read() / 4; 
  if (newEncPosition != oldEncPosition) {
    if (newEncPosition > oldEncPosition) {
      Keyboard.press(KEY_MEDIA_VOLUME_UP);
      Keyboard.release(KEY_MEDIA_VOLUME_UP);
    } else {
      Keyboard.press(KEY_MEDIA_VOLUME_DOWN);
      Keyboard.release(KEY_MEDIA_VOLUME_DOWN);
    }
    oldEncPosition = newEncPosition;
  }

  // --- Handle Encoder Push Button ---
  if (digitalRead(ENCODER_SW) == LOW) {
    Keyboard.press(KEY_MEDIA_PLAY_PAUSE);
    Keyboard.release(KEY_MEDIA_PLAY_PAUSE);
    delay(300); // Debounce
  }

  // --- Rainbow LED Animation ---
  static uint8_t hue = 0;
  for (int i = 0; i < NUM_LEDS; i++) {
    leds[i] = CHSV(hue + (i * 32), 255, 150);
  }
  FastLED.show();
  hue++;
  delay(20);
}