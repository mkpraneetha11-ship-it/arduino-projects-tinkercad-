// C++ code
//
# include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(32, 16, 2);

int trig = 7;
int echo = 8;
long time;
int dist;

void setup()
{
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  lcd.init();
  lcd.backlight();
}

void loop()
{
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  
  time = pulseIn(echo, HIGH);
  
  dist = time/ 29/ 2;
  
  lcd.setCursor(0,0);
  lcd.print("distane : ");
  lcd.print(dist);
}