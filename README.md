# ATM Machine Project 🏧💳

**Implemented in C++**

---

## 📋 Project Overview

This project simulates an **Automated Teller Machine (ATM)** system based on the given requirements. The software mimics the basic functions of an ATM: authenticating users, allowing them to view balance, withdraw cash, and deposit funds — all through a **console-based user interface**.

The project emphasizes strong **Object-Oriented Design** principles including **encapsulation, inheritance, polymorphism, and abstraction**. It uses file handling to simulate a backend database, storing user account information and transaction histories.

---

## ⚠️ Important Instructions

- **Read and understand every instruction carefully.**  
- Discuss any doubts or questions with instructors or peers on Google Classroom.  
- **Plagiarism is strictly forbidden** — copying code or ideas will result in a zero grade and disciplinary action.  
- You will be primarily graded on your **effort and design**, not just completion.  
- Missing the **class diagram** or neglecting **object-oriented principles** will result in zero marks.  
- Combine all your work into a **single .zip file**, named exactly as:  
  `ROLL-NUM SECTION.zip` (e.g. `19i-0001 B.zip`)  
- Submit the `.zip` file on **Google Classroom** exactly as instructed to avoid penalties.

---

## 🏦 ATM System Requirements

The ATM software must simulate the following features:

- **User Authentication:**  
  - Users enter a five-digit **account number** and **PIN** to log in.  
  - Invalid credentials prompt an error and restart authentication.

- **Main Menu Options:**  
  1. **Balance Inquiry:** Display current account balance.  
  2. **Withdrawal:** Withdraw preset amounts ($20, $40, $60, $100, $200) or cancel.  
     - Checks if sufficient funds and cash dispenser balance exist before dispensing.  
  3. **Deposit:** Deposit money by entering an amount in cents (e.g., 125 = $1.25).  
     - Simulates deposit envelope insertion and delays before crediting account.  
  4. **Exit:** Ends session with a thank you message and resets for next user.

- **Hardware Simulation:**  
  - The software simulates ATM hardware components such as screen, keypad, cash dispenser, and deposit slot through console I/O.  
  - Cash dispenser starts with 500 $20 bills.  

- **Data Storage:**  
  - Account information and transactions are stored in **files** (no database).  
  - Transactions update balances by reading/writing files.

---

## 💡 Object-Oriented Design Guidelines

- Identify **classes** that accurately model the ATM system per the scenario.  
- Include **attributes** and **operations** relevant to the ATM functionality.  
- Demonstrate **UML relationships**: inheritance/generalization, associations, aggregation, and composition where applicable.  
- Implement **4 pillars of OOP:**  
  - **Encapsulation:** Keep data private and expose public methods.  
  - **Inheritance:** Derive classes to share or override behavior.  
  - **Polymorphism:** Use virtual functions for dynamic behavior.  
  - **Abstraction:** Provide abstract interfaces for key system components.

---

## 🖥️ User Interface & Bonus

- Design a **clear, user-friendly console UI** simulating ATM screens and menus.  
- Implement **Standard Template Library (STL)** containers where appropriate for data handling.  
- Bonus marks for an advanced **Graphical User Interface (GUI)** version.

---

## 📂 Submission Checklist

- Complete **C++ source code** implementing the ATM system.  
- UML **Class Diagram** showing classes, relationships, and design.  
- All code and diagrams combined in one `.zip` file named as per instructions.  
- Submit on Google Classroom **before the deadline**.

---

## 🚀 Getting Started

1. Compile all `.cpp` and `.h` files using a C++ compiler supporting C++11 or later.  
2. Run the executable to start the ATM simulation in the console.  
3. Follow on-screen instructions to authenticate and perform transactions.

---

## 📞 Contact & Support

For help or feedback, reach out via your course communication channels or contact your instructor.

---

**Good luck! Show your creativity and solid design skills in this project.**  
🚀💼💡

