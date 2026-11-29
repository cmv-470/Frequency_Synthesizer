#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET    -1
#define SCREEN_ADDRESS 0x3C

// Custom I2C pins on XIAO ESP32S3 (Change to any free GPIO pins)
#define I2C_SDA D5  // GPIO 2
#define I2C_SCL D4  // GPIO 3

const int col_zero = D6;
const int col_one = D7;
const int col_two = D8;
const int col_three = D9;
const int row_zero = D0;
const int row_one = D1;
const int row_two = D2;

const int speaker = D3;

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup() {
  Serial.begin(115200);

  pinMode(col_zero, INPUT_PULLUP);
  pinMode(col_one, INPUT_PULLUP);
  pinMode(col_two, INPUT_PULLUP);
  pinMode(col_three, INPUT_PULLUP);
  pinMode(row_zero, OUTPUT);
  pinMode(row_one, OUTPUT);
  pinMode(row_two, OUTPUT);
  digitalWrite(row_zero, HIGH);
  digitalWrite(row_one, HIGH);
  digitalWrite(row_two, HIGH);

    // 1. Switch I2C to your custom pins BEFORE display.begin()
  Wire.begin(I2C_SDA, I2C_SCL);

  // 2. Initialize the OLED
  if (!display.begin(SSD1306_SWITCHCAPVCC, SCREEN_ADDRESS)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;);
  }
}

void loop() {
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);

  for (int i=0; i<3; i++) {
    if (i == 0) {
      digitalWrite(row_zero, LOW);

      if (digitalRead(col_zero) == LOW) {
        tone(speaker, 262); //C
        display.println(F("C"));
      }
      if (digitalRead(col_one) == LOW) {
        tone(speaker, 294); //D
        display.println(F("D"));
      }
      if (digitalRead(col_two) == LOW) {
        tone(speaker, 330); //E
        display.println(F("E"));
      }
      if (digitalRead(col_three) == LOW) {
        tone(speaker, 349); //F
        display.println(F("F"));
      }

      digitalWrite(row_zero, HIGH);
    }
    if (i == 1) {
      digitalWrite(row_one, LOW);

      if (digitalRead(col_zero) == LOW) {
        tone(speaker, 392); //G
        display.println(F("G"));
      }
      if (digitalRead(col_one) == LOW) {
        tone(speaker, 440); //A
        display.println(F("A"));
      }
      if (digitalRead(col_two) == LOW) {
        tone(speaker, 494); //B
        display.println(F("B"));
      }
      if (digitalRead(col_three) == LOW) {
        tone(speaker, 277); //C#
        display.println(F("C#"));
      }

      digitalWrite(row_one, HIGH);
    }
    if (i == 2) {
      digitalWrite(row_two, LOW);

      if (digitalRead(col_zero) == LOW) {
        tone(speaker, 311); //D#
        display.println(F("D#"));
      }
      if (digitalRead(col_one) == LOW) {
        tone(speaker, 370); //F#
        display.println(F("F#"));
      }
      if (digitalRead(col_two) == LOW) {
        tone(speaker, 415); //G#
        display.println(F("G#"));
      }
      if (digitalRead(col_three) == LOW) {
        tone(speaker, 466); //A#
        display.println(F("A#"));
      }

      digitalWrite(row_two, HIGH);
    }
  }
  display.display();
  noTone(speaker);
}
