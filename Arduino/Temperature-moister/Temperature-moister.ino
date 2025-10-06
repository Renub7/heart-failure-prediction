#include <LiquidCrystal_I2C.h>
#include <Wire.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
int button1 = 7;
int button2 = 8;
bool button1_status = 0;
bool button2_status = 0;
bool last_button1_status = 0;
bool last_button2_status = 0;

void setup(){
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  pinMode(button1, INPUT);
  pinMode(button2, INPUT);
}

void loop(){
  button1_status = digitalRead(button1);
  button2_status = digitalRead(button2);
  if ((button1_status) && (last_button1_status != button1_status))
  {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("temperature");
  }
  if ((button2_status) && (last_button2_status != button2_status))
  {
    lcd.clear();
    lcd.setCursor(0, 1);
    lcd.print("moister");
  }

}
