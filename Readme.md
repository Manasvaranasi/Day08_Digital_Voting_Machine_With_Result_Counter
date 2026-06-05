# 🗳️ Digital Voting Machine with Result Counter

## 📌 Project Overview

The Digital Voting Machine with Result Counter is an Arduino UNO-based project designed to simulate an electronic voting system. The system allows users to cast votes for two candidates using push buttons and displays the voting results on a 16x2 LCD screen.

This project demonstrates vote counting, result processing, winner declaration, and LCD interfacing using Arduino.

---

## 🎯 Objectives

- Implement a simple electronic voting system.
- Count votes for multiple candidates.
- Display voting results on an LCD screen.
- Automatically determine and display the winner.
- Understand button interfacing and LCD communication.

---

## 🛠 Components Used

- Arduino UNO
- 16x2 LCD Display
- Push Button (Candidate A)
- Push Button (Candidate B)
- Push Button (Result)
- Breadboard
- Jumper Wires

---

## ⚙️ Working Principle

### Voting Process

- Press Button A to vote for Candidate A.
- Press Button B to vote for Candidate B.
- Each button press increases the corresponding vote count.

### Result Display

- Press the Result Button.
- LCD displays the total votes received by each candidate.
- The system automatically determines the winner.

### Tie Condition

If both candidates receive the same number of votes, the LCD displays a tie result.

---

## 🔌 Connections

### Push Buttons

| Component | Arduino Pin |
|------------|------------|
| Candidate A Button | D2 |
| Candidate B Button | D3 |
| Result Button | D4 |

### LCD Connections

| LCD Pin | Arduino Pin |
|----------|-------------|
| RS | D12 |
| E | D11 |
| DB4 | D5 |
| DB5 | D6 |
| DB6 | D7 |
| DB7 | D8 |
| VSS | GND |
| VDD | 5V |
| RW | GND |
| VO | GND |
| LED+ | 5V |
| LED- | GND |

---

## 🚀 Features

- Electronic Vote Counting
- Real-Time LCD Display
- Automatic Winner Detection
- Tie Match Detection
- User-Friendly Interface
- Arduino-Based Implementation

---

## 📊 Applications

- Educational Voting Demonstrations
- Student Elections
- Small Polling Systems
- Embedded Systems Learning
- Electronic Voting Concepts

---

## ✅ Advantages

- Easy to Use
- Accurate Vote Counting
- Low Cost
- Simple Hardware Design
- Beginner Friendly
- Expandable for Multiple Candidates

---

## 🔄 System Flow

1. Start the System
2. Cast Vote for Candidate A or Candidate B
3. Store and Count Votes
4. Press Result Button
5. Display Total Votes
6. Determine Winner
7. Display Winner or Tie Result

---

## 🔮 Future Enhancements

- Multiple Candidate Support
- Fingerprint Authentication
- RFID-Based Voter Verification
- IoT-Based Voting System
- Online Result Monitoring
- Secure Voting Database

---

## 👨‍💻 Author

**Manas Varanasi**

### 🚀 45 Days Project Challenge

**Day 08 of 45 - Digital Voting Machine with Result Counter**

*Building Practical Electronics & Embedded Systems Projects Every Day.*