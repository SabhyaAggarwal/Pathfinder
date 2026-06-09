const int BUT1 = D0;
const int BUT2 = D1;
const int BUT3 = D2;

const int LED1 = D3;
const int LED2 = D4;
const int LED3 = D5;

const int RGB_R = D7;
const int RGB_G = D8;
const int RGB_B = D9;

unsigned long but1time = 0;
unsigned long but2time = 0;
unsigned long but3count = 0;

bool led1State = false;
bool led2State = false;
bool led3State = false;

float hue = 0;
unsigned long lastRainbow = 0;

void hsvToRgb(float h, uint8_t &r, uint8_t &g, uint8_t &b) {
  // h: 0-360
  int i = (int)(h / 60) % 6;
  float f = h / 60 - (int)(h / 60);
  uint8_t p = 0;
  uint8_t q = (uint8_t)(255 * (1 - f));
  uint8_t t = (uint8_t)(255 * f);
  uint8_t v = 255;
  switch (i) {
    case 0: r = v; g = t; b = p; break;
    case 1: r = q; g = v; b = p; break;
    case 2: r = p; g = v; b = t; break;
    case 3: r = p; g = q; b = v; break;
    case 4: r = t; g = p; b = v; break;
    case 5: r = v; g = p; b = q; break;
  }
}

void setup() {
  pinMode(BUT1, INPUT_PULLUP);
  pinMode(BUT2, INPUT_PULLUP);
  pinMode(BUT3, INPUT_PULLUP);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(RGB_R, OUTPUT);
  pinMode(RGB_G, OUTPUT);
  pinMode(RGB_B, OUTPUT);
}

void loop() {
  bool b1 = digitalRead(BUT1) == LOW; 
  bool b2 = digitalRead(BUT2) == LOW;
  bool b3 = digitalRead(BUT3) == LOW;

  if (b1 && b2 && b3) {
    digitalWrite(LED1, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(LED3, LOW);

    if (millis() - lastRainbow >= 10) {
      lastRainbow = millis();
      hue += 1.0;
      if (hue >= 360) hue = 0;
    }

    uint8_t r, g, b;
    hsvToRgb(hue, r, g, b);
    analogWrite(RGB_R, r);
    analogWrite(RGB_G, g);
    analogWrite(RGB_B, b);
    return;
  }

  led1State = b1;
  digitalWrite(LED1, led1State ? HIGH : LOW);

  if (b2) {
    but2time = millis();
  }
  if (b1) {
    but1time = millis();
  }
  led2State = (abs((long)(but2time - but1time)) <= 2000) && (but1time > 0 || but2time > 0);
  digitalWrite(LED2, led2State ? HIGH : LOW);

  if (b3) {
    but3count++;
  } else {
    but3count = 0;
  }
  led3State = (but3count >= 800);
  digitalWrite(LED3, led3State ? HIGH : LOW);

  analogWrite(RGB_R, led3State ? 255 : 0);
  analogWrite(RGB_G, led2State ? 255 : 0);
  analogWrite(RGB_B, led1State ? 255 : 0);
}