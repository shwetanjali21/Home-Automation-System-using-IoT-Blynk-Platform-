// WAP to test the tank using serial function

#include <LiquidCrystal_I2C.h>
#include <wire.h>
LiquidCrystal_I2C lcd(0x27,16,2);

#define INLET_VALVE   0X00 // 0X0N index of inletvalve is 0
#define ENABLE        0x01
#define DISABLE       0x00
#define OUTLET_VALVE  0X01

#define VOLUME        0X03

void setup() {
  // put your setup code here, to run once:
  Serial.begin(19200);
  lcd.init();
  lcd.backlight();
  lcd.clear();
  lcd.home();

 lcd.setCursor(0, 0);
 lcd.print("volume");

}
unsigned int value_h,value_l,volume;

void loop() {
  // put your main code here, to run repeatedly:
  //enable the inlet valve
  Serial.write(INLET_VALVE); //start filling the tank
  Serial.write(ENABLE);
  
  //read the volume of the water 

  Serial.write(VOLUME);
  //check if data is available
  while(!Serial.available());
  value_h = Serial.read();
  while(!Serial.available());
  value_l = Serial.read();
  volume = value_h << 8| value_l;

 lcd.setCursor(0, 1);
 lcd.print(volume);


  

}
