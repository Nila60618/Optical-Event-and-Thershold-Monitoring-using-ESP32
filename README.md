💡 Optical Event and Threshold Monitoring using ESP32

A beginner-friendly embedded electronics project

Ever wondered how a simple sensor can detect changes in light and communicate them to a microcontroller?

In this project, I used an LDR sensor, ESP32 and an OLED display to build a simple optical event monitoring system.

The idea is simple: detect changes in light conditions, read the sensor's digital output and display its status on an OLED screen.

And the best part? You can build it yourself! 

---

What does this project do?

- Detects light and dark conditions using an LDR sensor module.
- Reads the sensor's digital HIGH/LOW output using ESP32.
- Displays the detected status on a 0.96-inch OLED.
- Uses I2C communication to connect the OLED display.

Components Required

- ESP32 development board
- LDR digital-output sensor module
- 0.96-inch SSD1306 OLED display
- Breadboard
- Jumper wires
- USB cable

How does it work?

The working principle is quite simple:

1. The LDR sensor responds to changes in surrounding light.
2. Its digital output changes between HIGH and LOW depending on the module's threshold setting.
3. The ESP32 reads this digital signal.
4. Based on the reading, the OLED displays the corresponding light status.

In short:

Light → LDR Sensor → ESP32 → OLED Display

Hardware Connections

Connect the components as follows:

Component| ESP32 connection
LDR VCC| [Your connection]
LDR GND| [Your connection]
LDR DO| [Your GPIO pin]
OLED VDD| [Your connection]
OLED GND| [Your connection]
OLED SCK/SCL| [Your I2C clock pin]
OLED SDA| [Your I2C data pin]

Software and Tools

- Arduino IDE
- Embedded C / Arduino framework
- ESP32 board support
- SSD1306 OLED library

Project in Action!

Here is the OLED displaying the two detected sensor states.

LOW State
<img width="1200" height="1600" alt="image" src="https://github.com/user-attachments/assets/7fabb58c-e54e-4241-a15b-f3a72b1564f5" />

"OLED LOW State"

HIGH State

<img width="1036" height="1600" alt="image" src="https://github.com/user-attachments/assets/8e965c86-1dd0-447d-a409-57697a33c4aa" />

"OLED HIGH State"

What you Learned

Through this small project, you explored:

- Interfacing digital sensors with a microcontroller.
- Reading digital input signals using ESP32.
- Displaying sensor information using an OLED.
- Understanding I2C communication.
- Writing and testing embedded C code.

---

This project is a small step in exploring electronics, embedded systems and signal acquisition.

I'd like to gradually build on these concepts and explore more advanced signal measurement and instrumentation projects.

I hope you learned the working of LDR and OLED like me! Thanks for checking out my project!

If you're also learning electronics, give it a try and have fun experimenting! Suggestions and feedback are always welcome. ✨
