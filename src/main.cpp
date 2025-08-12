#include "ArduinoGraphics.h"
#include "Arduino_LED_Matrix.h"

ArduinoLEDMatrix matrix;

const int red = 0xFFFFFFFF;

char buf[24];
long lval;

char str[80];

void setup() {
  Serial.begin(115200);

  matrix.begin();

  matrix.beginDraw();

  matrix.stroke(red);

  // add some static text
  // will only show "UNO" (not enough space on the display)
  const char text[] = "UNO r4";

  matrix.textFont(Font_4x6);

  matrix.beginText(0, 1, red);

  matrix.println(text);
  
  matrix.endText();

  matrix.endDraw();

  delay(2000);
}

void loop() {
  matrix.beginDraw();

  matrix.stroke(red);
  
  matrix.textScrollSpeed(125);

  lval = millis();

  ltoa(lval, buf, 10);

  memset(str, 0, sizeof str);
  strcpy(str, "     ");
  strcat(str, buf);
  puts(str); 

  matrix.textFont(Font_4x6);
  
  matrix.beginText(0, 1, red);
  
  matrix.println(str);
  
  matrix.endText(SCROLL_LEFT);

  matrix.endDraw();
}