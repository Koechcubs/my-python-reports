# Flow sensor serial monitor
A foundation project for reading flow data and showing in the lcd screen. It provides easier understanding.
A python script is simultaneously run during the experiment to log data into a csv file. This is useful for data analysis which 
is yet to be done
## Hardware Setup

- Arduino microcontroller
- water Flow sensor( Hall effect type) - 2
- Lcd screen 
- power the Arduino from the laptop,5v and gnd pin or the Dc pin
- python for analysis and data logging

## How to use
1. Open 'flow_sensor_main/flow_sensor_main.ino' in the Arduino IDE
2. Select your board and Com port
3. upload the code
4. Open the Serial Monitor to view the live pulse count