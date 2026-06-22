# include <Wire.h>
# include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);

volatile int pulsecount = 0; // The variable can change abruptly
volatile int pulsecount1 = 0;

int sensor = 2; // this pin supports interrupts
int sensor1 = 3;

void pulsecounter(){
  pulsecount++;
}

void pulsecounter1(){
  pulsecount1++;
}

void setup(){
  pinMode(sensor,INPUT_PULLUP);
  pinMode(sensor1,INPUT_PULLUP);
  Serial.begin(9600);
  
  attachInterrupt(digitalPinToInterrupt(sensor),pulsecounter,RISING);
  attachInterrupt(digitalPinToInterrupt(sensor1),pulsecounter1,RISING);

  lcd.init();  // initialize the lcd screen
  lcd.backlight();

  lcd.setCursor(0,0);
  lcd.print("Precision leak"); // Generic random name for the system

  delay(1000);
  lcd.clear();
  
}

void loop(){

  noInterrupts();
  int count = pulsecount;
  int count1 = pulsecount1;
  pulsecount = 0;
  pulsecount1 = 0;

  interrupts();
  float flowrate = count/7.5;
  float flowrate1 = count1/7.5;

  Serial.print(flowrate);
  Serial.print(',');
  Serial.println(flowrate1);

  lcd.setCursor(0,0);
  lcd.print("In: ");
  lcd.print(flowrate);

  lcd.setCursor(0,1);
  lcd.print("Out: ");
  lcd.print(flowrate1);
  delay(1000);
  
}
