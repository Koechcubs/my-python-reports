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
  
  attachInterrupt(digitalPinToInterrupt(sensor),pulsecounter,RISING);
  attachInterrupt(digitalPinToInterrupt(sensor1),pulsecounter1,RISING);
  Serial.begin(9600); // establish communication with arduino
  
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

  Serial.println(flowrate); // display the results to the serial monitor
  Serial.println(flowrate1);
  delay(1000);
  
}
