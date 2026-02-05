# 💼 Employee Payroll System — C++ Mini Project

## 📌 Project Overview

* Console-based payroll management system built using C++
* Automates salary calculation for different employee types
* Demonstrates Object Oriented Programming concepts
* Stores employee payroll records in a file for persistence

## 🎯 Objectives

* Reduce manual payroll calculation errors
* Organize employee salary processing
* Apply OOP principles in a real-world scenario
* Maintain permanent employee payroll records

## 🧠 Core Concepts Used

* Classes and Objects
* Inheritance
* Polymorphism
* Virtual Functions
* File Handling (fstream)
* Console input/output

## 🏗 System Architecture

* **Employee (Base Class)**
  → Stores common employee details (ID, Name)

* **FullTimeEmployee (Derived Class)**
  → Salary = Basic Pay + Allowance − Tax

* **PartTimeEmployee (Derived Class)**
  → Salary = Hours Worked × Hourly Rate

## ⚙️ Features

* Supports multiple employee types
* Automatic salary calculation
* Payslip-style output display
* Persistent file storage (`payroll.txt`)
* Structured and reusable code design

## 🔄 Program Flow

* User selects employee type
* Employee details are entered
* Salary inputs are collected
* Salary is calculated based on type
* Payslip is displayed
* Data is saved to file

## 📂 File Structure

* `code.cpp` → Main program source code
* `payroll.txt` → Stored payroll records
* `README.md` → Project documentation

## ▶️ How to Run

* Compile using a C++ compiler
  `g++ code.cpp -o code`
* Run the program
  `./code`

## ✅ Expected Output

* Employee salary calculated correctly
* Payslip displayed in console
* Employee data stored in file

## 🚀 Learning Outcomes

* Practical use of OOP in C++
* Understanding inheritance & polymorphism
* File handling for persistent storage
* Building structured console applications

## 📚 References

* Object Oriented Programming with C++ — E. Balagurusamy
* The C++ Programming Language — Bjarne Stroustrup
* GeeksforGeeks & TutorialsPoint (C++ concepts)

---

⭐ Feel free to fork, improve, and experiment with the project!
