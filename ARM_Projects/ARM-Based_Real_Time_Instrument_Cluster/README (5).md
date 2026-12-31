# ARM-Based Real-Time Digital Automotive Instrument Cluster

An ARM-based real-time digital automotive instrument cluster that monitors vehicle parameters such as speed, fuel level, temperature, indicator status, and central locking status. It transfers real-time vehicle data between two LPC2129 ARM7 microcontroller nodes using CAN communication.

## Project Overview

This project is an embedded systems-based automotive instrument cluster simulation using two LPC2129 ARM7 microcontroller nodes.

It monitors vehicle speed using a potentiometer, fuel level using an ultrasonic sensor, and temperature using an LM35 sensor. It also monitors left indicator, right indicator, headlight, and central locking status.

Node A collects sensor information and switch statuses and transmits the data to Node B through CAN communication. Node B receives and processes the information and displays the vehicle parameters and system statuses on the serial monitor using UART communication.

## Key Features

- Vehicle speed monitoring using a potentiometer.
- Fuel level monitoring using an ultrasonic sensor.
- Engine temperature monitoring using an LM35 sensor.
- Left indicator status detection.
- Right indicator status detection.
- Headlight status detection.
- Central locking system control and status monitoring.
- ADC-based analog sensor data acquisition.
- External interrupt handling for indicator and central lock switches.
- CAN interrupt-based communication between two nodes.
- UART-based real-time dashboard monitoring.
- Data packing and unpacking using bitwise operations.

## Hardware Components

- LPC2129 ARM7 Microcontrollers – 2
- Potentiometer for speed simulation.
- Ultrasonic sensor for fuel level monitoring.
- LM35 temperature sensor.
- Left indicator switch.
- Right indicator switch.
- Headlight switch.
- Central lock switch.
- CAN transceivers.
- LEDs for indicator, headlight, and central lock status.
- USB-to-TTL converter for UART monitoring.
- Regulated power supply.
## Software and Tools
- Embedded C
- Keil µVision IDE
- ADC
- GPIO
- External Interrupts (EINT)
- CAN Protocol
- CAN Interrupts
- UART Protocol
- Serial Monitor
## System Architecture
### Node A – Transmitter
- Reads vehicle speed using a potentiometer through ADC.
- Measures fuel level using an ultrasonic sensor.
- Reads temperature using the LM35 sensor through ADC.
- Detects left indicator and right indicator status.
- Detects headlight switch status.
- Detects central locking switch status using an external interrupt.
- Packs sensor readings and vehicle status information into CAN data frames.
- Transmits vehicle information to Node B through CAN communication.
### Node B – Receiver
- Receives vehicle information from Node A through CAN communication.
- Handles CAN data reception using interrupts.
- Extracts individual sensor values and status information using bitwise operations.
- Processes the received vehicle parameters.
- Displays speed, fuel level, temperature, left indicator, right indicator, headlight, and central lock status on the serial monitor using UART.
- Controls the corresponding output indicators based on received status information.
## Communication Protocols
| Protocol | Purpose |
| ADC | Potentiometer and LM35 sensor data acquisition |
| GPIO | Digital input and output control |
| External Interrupts | Indicator, headlight, and central lock switch detection |
| CAN | Communication between Node A and Node B |
| CAN Interrupts | Interrupt-based CAN data reception |
| UART | Displaying vehicle information on the serial monitor |
## Working Principle
1. Node A collects vehicle speed, fuel level, and temperature readings from the respective sensors.
2. Left indicator, right indicator, headlight, and central lock statuses are detected using switches and interrupt handling.
3. The collected sensor values and vehicle status information are packed into CAN data frames.
4. Node A transmits the CAN frames to Node B.
5. Node B receives the CAN frames through interrupt-based communication.
6. The received information is unpacked and processed using bitwise operations.
7. Node B displays speed, fuel level, temperature, indicator status, headlight status, and central locking status on the serial monitor using UART.
## Learning Outcomes
- LPC2129 ARM7 microcontroller programming.
- ADC and GPIO peripheral interfacing.
- Potentiometer, ultrasonic, and LM35 sensor interfacing.
- External interrupt configuration and handling.
- CAN protocol configuration and communication.
- CAN data frame packing and unpacking.
- UART serial communication.
- Central locking system implementation.
- Multi-node embedded system design.
- Real-time automotive parameter monitoring.
## Applications
- Automotive dashboard simulation.
- Vehicle parameter monitoring systems.
- Central locking system simulation.
- Embedded automotive communication systems.
- CAN-based distributed control systems.
- Automotive electronics prototyping.
## Future Scope
- Integrating an OLED or LCD digital dashboard.
- Adding warning alerts for low fuel and high temperature.
- Implementing automatic indicator switching.
- Adding vehicle speed-based adaptive alerts.
- Integrating Bluetooth or Wi-Fi monitoring.
- Extending the system to support additional vehicle parameters.
## Disclaimer
This project is developed for educational and simulation purposes. It demonstrates vehicle parameter monitoring, central locking status monitoring, and CAN-based communication between two microcontroller nodes. It is not intended for direct use in real vehicle control or safety-critical automotive applications.

