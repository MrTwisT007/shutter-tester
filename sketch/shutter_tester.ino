volatile float rise_time = 0;
volatile float fall_time = 0;
float duration = 0;
volatile char state = 0;
volatile int count_rise, count_fall = 0;
extern volatile unsigned long timer0_millis;

#include <Wire.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128 // OLED display width, in pixels
#define SCREEN_HEIGHT 64 // OLED display height, in pixels

// Declaration for an SSD1306 display connected to I2C (SDA, SCL pins)
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire);

void setup() {
  pinMode(2, INPUT_PULLUP);
  pinMode(3, INPUT_PULLUP);
  attachInterrupt(digitalPinToInterrupt(2), time_start, FALLING );
  attachInterrupt(digitalPinToInterrupt(3), time_stop, RISING );
  Serial.begin(115200);
  //Serial.println(("ALLO!"));
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C); // Address 0x3C for 128x32
  display.clearDisplay();
  display.setTextSize(3);
  display.setTextColor(WHITE);
  display.setCursor(20, 24);
  display.println("READY");
  display.display();
  display.setTextSize(2);
}

void loop() {
  switch (state) {
    case 1:
      noInterrupts();
      display.clearDisplay();
      state = 2;
      timer0_millis = 0;
      interrupts();
      display.display();
      break;
    
    case 2:
      if (digitalRead(2)==LOW) {
        display.setCursor(0, 24);
        display.print(millis());
        display.display();
        display.clearDisplay();
      } else {
        state = 0;
      }
      break;
    
    case 3: 
      noInterrupts();
      duration = fall_time - rise_time;
      if (duration > 500) {
        display.setCursor(0, 16);
        display.setTextSize(1);
        display.print((count_rise));
        display.println(" rise");
        
        display.setTextSize(2);
        //display.setCursor(0, 24);
        display.print(("%f", duration / 1000), 3);
        display.println("ms");
        
        display.setTextSize(1);
        display.print((count_fall));
        display.println(" fall");
        
        display.setTextSize(2);
        state = 0;
        count_rise=0;
        count_fall=0;
      } else {
        state = 2;
      }
      interrupts();
      display.display();
      break;
  }
}

void time_start() {
  if (state == 0) {
    rise_time = micros();
    fall_time = 0;
    state = 1;
    count_rise++;
  }
}

void time_stop() {
  if (state == 2) {
    fall_time = micros();
    state = 3;
    count_fall++;
  }
}
