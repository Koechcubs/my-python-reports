volatile int pulsecount = 0; // The variable can change abruptly
int sensor = 2; // this pin supports interrupts

void pulsecounter(){
  pulsecount++;
}

void setup(){
  pinMode(sensor,INPUT_PULLUP);
  attachInterrupt(digitalPinToInterrupt(sensor),pulsecounter,RISING);
  Serial.begin(9600); // establish communication with arduino
  
}

void loop(){

  noInterrupts();
  int count = pulsecount;
  pulsecount = 0;

  interrupts();
  float flowrate = count/7.5;

  Serial.println(flowrate); // display the results to the serial monitor
  delay(1000);
  
}
