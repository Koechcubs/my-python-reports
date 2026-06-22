import serial
import csv
import time

ser = serial.Serial('COM4',9600)
print('Serial communication initiated....')

with open('flow_rate.csv','w') as new_file:
    csv_writer = csv.writer(new_file)
    csv_writer.writerow(['Timestamp','flow1','flow2'])

    try:
        while True:
            try:
                line = ser.readline().decode().strip()
                print('Received',line)
                flow1,flow2 = map(float,line.split(','))
                timestamp = time.time()

                csv_writer.writerow([timestamp,flow1,flow2])
                new_file.flush()   # force python to write each line
            except Exception:
                print('Error occurred')
    except KeyboardInterrupt:
        print('\nUser logged out')
    finally:
        ser.close()  # close the port
        print('File save successfully')
        