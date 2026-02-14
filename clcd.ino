/*WAP to display temperature from lm35 on the CLCD*/

#include <LiquidCrystal_I2C.h>
#include <wire.h>
LiquidCrystal_I2C lcd(0x27,16,2);

void setup() 
{
 lcd.init();
 lcd.backlight();
 lcd.clear();
 lcd.home();

 lcd.setCursor(0, 0);
 lcd.print("Temperature");
 
}

float temperature;
String temp;

void loop() 
{
  //read values from A0 pin 0 to 1023 -> voltage = adc_val*step size -> temp-> col/10mV
  //10mV -> 0.01v
 // temperature = temperature / 0.01
  temperature = (((analogRead(A0)*(float)5/1024))/(float)0.01);

  //can display onli ascii characters
  temp= String(temperature, 2); //converting number into string

  //display it on CLCD
   lcd.setCursor(0, 1);
   lcd.print(temp);

}
