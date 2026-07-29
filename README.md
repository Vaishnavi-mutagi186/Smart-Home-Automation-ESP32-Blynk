# Smart Home Automation using ESP32 and Blynk IoT

## Project Overview

This project is an IoT based Smart Home Automation System developed using ESP32 and the Blynk IoT platform. It allows users to control four home appliances remotely through the Blynk mobile application and manually using push buttons. The project was designed and tested using the Wokwi simulator before deploying it to hardware.

## Features

- Remote control of four appliances using the Blynk mobile application
- Manual control using push buttons
- Real time synchronization between the mobile application and hardware
- WiFi based communication using ESP32
- Four independent relay controls
- Circuit simulation using Wokwi

## Technologies Used

- ESP32
- Arduino C++
- Blynk IoT
- Wokwi Simulator
- WiFi

## Hardware Components

- ESP32 Development Board
- Four Channel Relay Module
- Four Push Buttons
- LEDs
- Breadboard
- Jumper Wires

## Project Structure

```
Smart-Home-Automation-ESP32-Blynk
│
├── sketch.ino
├── diagram.json
├── libraries.txt
├── README.md
└── images
```

## Working

1. ESP32 connects to the WiFi network.
2. ESP32 connects to the Blynk Cloud using the authentication token.
3. The user controls appliances using the Blynk dashboard.
4. Commands are sent through Virtual Pins V0, V1, V2 and V3.
5. ESP32 receives the commands and controls the corresponding relay.
6. Push buttons can also be used to control the appliances.
7. The relay status is synchronized with the Blynk application.

## Blynk Configuration

Create the following datastreams.

| Virtual Pin | Function |
|-------------|----------|
| V0 | Relay 1 |
| V1 | Relay 2 |
| V2 | Relay 3 |
| V3 | Relay 4 |

## How to Run

1. Clone the repository.
2. Open the project in Wokwi or Arduino IDE.
3. Install the Blynk library.
4. Replace the following values in the code.

```cpp
#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"
```

5. Run the simulation in Wokwi or upload the code to the ESP32 board.

## Learning Outcomes

- ESP32 Programming
- Arduino C++
- Internet of Things Development
- Blynk Cloud Integration
- Virtual Pins
- Relay Interfacing
- GPIO Programming
- Circuit Simulation
- Hardware and Software Integration
- Debugging Embedded Systems

## Future Enhancements

- Voice Control
- Appliance Scheduling
- Energy Monitoring
- Sensor Based Automation
- Mobile Notifications

## Author

Vaishnavi Mutagi

Computer Science and Engineering Student

This project was developed as part of learning Internet of Things and Embedded Systems.
