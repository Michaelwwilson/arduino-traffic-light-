# 🚦 Arduino Traffic Light Simulation

## 📌 Overview

This project is a simple traffic light simulation built using Arduino and three LEDs (red, yellow, green).

It was one of my early Arduino projects and helped me understand how hardware and code work together in a real system.

🎥 Demo

[![Watch Demo](setup%20trffic%20light.jpeg)](working%20demo.mp4)



📸 Setup

![Setup](setup%20trffic%20light.jpeg)
![Components](compnents%20for%20traffic%20light.jpeg)


## 🧰 Components Used

* Arduino board
* Breadboard
* 3 LEDs (Red, Yellow, Green)
* Resistors
* Jumper wires


## ⚡ How It Works

The Arduino controls three LEDs to simulate a real traffic light sequence:

* Red → Stop
* Red + Yellow → Prepare
* Green → Go
* Yellow → Slow down

Each state runs for a fixed time using delays in the code.


## 🧠 What I Learned

* How to connect multiple components using a breadboard
* How to use resistors with LEDs safely
* How to connect multiple jumper wires to different Arduino pins
* How to control multiple outputs using code
* How the ground rail on a breadboard works (connecting one GND wire powers the entire rail)
* Understanding how signals flow from Arduino pins to components


## 🚧 Challenges Faced

At first, understanding how to properly connect everything on the breadboard was confusing.
It also took some time to understand how to manage multiple wires and pins in the code.


## 🎉 Final Thoughts

This project helped me move from just assembling circuits to actually understanding how connections and control logic work.

It was a simple project, but really important for building a strong foundation in Arduino and electronics.


## 📂 Code

See `trafficlightcode.ino`
