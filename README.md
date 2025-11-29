# Potentiometer AnalogRead & LED Brightness Control

This project is a simple but fundamental step in learning how to control **analog input** and **PWM output** on Arduino.  
By using a **potentiometer** as an adjustable voltage divider, we read its value through `analogRead()` and map it to the LED brightness using `analogWrite()`.

Even though the system is tiny, the logic behind it mirrors real hardware engineering:
continuous sensor reading, signal scaling, output control, and debugging through the serial port.

This is part of my *step-by-step* Arduino learning path — from basic circuits toward more advanced embedded systems.

---

## 🔧 Project Features

- Reads analog voltage from a potentiometer (`0–1023`)
- Converts raw analog value to a usable PWM range (`0–255`)
- Controls LED brightness smoothly through PWM
- Prints live analog values into the Serial Monitor
- Demonstrates real wiring + simulation wiring
- Built and tested in **Tinkercad** and on a **real Arduino Uno**
- Includes real hardware photos and a short demo video  
  (yes, my wires were trying to escape, so I used tape to secure them — true engineering 😅🦾)

---

## 🧠 How It Works

### 1. **Potentiometer (10 kΩ)**
A potentiometer has three pins:
- **Left pin** → connected to **5V**
- **Right pin** → connected to **GND**
- **Middle pin (wiper)** → sends a variable voltage to **A1**

By turning the knob, the wiper voltage changes from **0V to 5V**, which Arduino reads as numbers **0 to 1023**.

### 2. **Analog-to-Digital Conversion**
Arduino converts the voltage using a 10-bit ADC:

- 0V = 0  
- 5V = 1023  
- each step ≈ 4.88 mV  

### 3. **PWM Output**
Pins marked with **~** support PWM (Pulse Width Modulation).  
I used **digital pin 10 (~10)** to output brightness:

- 0 → LED is OFF  
- 255 → LED at full brightness  
- values in between → smooth gradient light  

### 4. **Scaling the Value**
```
val = val / 4;
```  
Raw ADC (0–1023) is scaled to PWM range (0–255).  

### 5. **Serial Monitoring**
``` 
Serial.println(val);
``` 
Shows the current brightness value in the Serial Monitor for debugging.

---

## 🔌 Wiring Diagram

Here is the exact wiring I used in the simulation:

![Potentiometer Wiring Diagram](madia_files/potentiometer_wiring_diagram.jpg)

---

## 🛠 Physical System (Real Hardware)

Yes, this is the real setup — wires, breadboard, LED, resistor, potentiometer, and…  
a little bit of tape engineering, because jumper wires were escaping every 10 seconds 😭

![Real Hardware Photo](madia_files/real_system_photo.jpg)

---

## 🎥 Video Demonstration

To watch how the system works in real life, open the file located at:

``/media_files/real_system_video.mp4``

This video shows how the LED brightness smoothly changes as the potentiometer is rotated.

---

## 📁 Project Structure

```
ARDUINO_analogRead/
│
├── Potentiometer_and_Bright.cpp     # Main Arduino sketch
│
├── README.md                         # You're reading it :)
│
├── LICENSE                           # MIT License file
│
└── media_files/
      ├── potentiometer_wiring_diagram.jpg
      ├── real_system_photo.jpg
      └── real_system_video.mp4
``` 

---

## 💡 Arduino Code Used in This Project

``` 
void setup()
{
    Serial.begin(9600);      // start serial communication
    pinMode(A1, INPUT);      // potentiometer input
    pinMode(10, OUTPUT);     // LED output (PWM)
}

void loop()
{
    int val = analogRead(A1); // read analog value (0–1023)
    val = val / 4;            // scale down to 0–255

    Serial.println(val);      // debug value to Serial Monitor
    analogWrite(10, val);     // control LED brightness

    delay(100);
}
```

---

## 🧩 Why This Project Matters

Even though it looks simple, this exercise teaches you:

- how analog signals work  
- how voltage dividers work  
- how ADC converts voltage into digital values  
- how PWM creates smooth brightness change  
- how to combine input → processing → output  
- how to debug hardware using Serial Monitor  
- how to read datasheets, wiring diagrams, and pin capabilities  

This is the foundation for everything in embedded development:
sensors, motors, robotics, IoT, and future Arduino-based rocket prototype 🤝🚀  

---

## 🚀 Final Notes

This is only the beginning — but every engineer starts exactly here.

And yes, the LED glowed beautifully.  
And yes, the potentiometer worked flawlessly.  
And yes, the tape was absolutely essential engineering.  

📡🦾


## 📝 MIT License

This project is distributed under the MIT License.  
See the **LICENSE** file for details.
