# Seven Segment Display using 8051 Microcontroller

## 📌 Project Overview
This project demonstrates how to interface and control a **Seven Segment Display (SSD)** using the **8051 microcontroller**. The goal is to display numbers (0-9) on the SSD by sending appropriate signals from the microcontroller.  

The project is implemented and tested using **Keil µVision (for code development)** and **Proteus (for simulation)**. The generated HEX file was also tested on hardware.

---

## ⚙️ Features
- Display digits `0-9` on a Seven Segment Display  
- Implemented using **C language** in Keil  
- Simulated using **Proteus**  
- Works on **Common Cathode SSD**  
- Option to expand for **multi-digit SSD**  

---

## 🛠️ Tools & Technologies Used
- **Keil µVision** → For writing and compiling embedded C code  
- **Proteus** → For simulating the circuit  
- **8051 Microcontroller** → AT89C51 (or similar)  
- **Seven Segment Display (Common Cathode)**  

---

## 🔌 Circuit Connections
- Seven segment pins are connected to **Port 2 of 8051**  
- Common cathode is connected to **GND**  
- Microcontroller provides logic HIGH/LOW to light up individual segments  

---

## 📂 Project Files
- `seven_segment.c` → Source code in Embedded C  
- `seven_segment.hex` → Generated HEX file  
- `seven_segment.pdsprj` → Proteus simulation file  
- `README.md` → Project documentation  

---

## ▶️ How to Run
1. Open the code in **Keil µVision**  
2. Compile to generate the HEX file  
3. Load the HEX file into **Proteus 8051 microcontroller**  
4. Run the simulation and observe the Seven Segment display  

---

## 📸 Output
- Digit `0-9` displayed on the Seven Segment Display in sequence  

---

## 🚀 Future Enhancements
- Support for **4-digit SSD (multiplexing)**  
- Adding **switch input** to choose number to display  
- Display **alphabets (A-F)** for hexadecimal system  

---

## 👨‍💻 Author
**Aditya Rahangdale**  


