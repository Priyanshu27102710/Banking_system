# Bank Account Management System (C++)

## 📌 Project Overview
The **Bank Account Management System** is a C++ console application developed using **Object-Oriented Programming (OOP)** concepts. It allows users to perform basic banking operations such as selecting different account types, depositing money, withdrawing money, displaying account information, and calculating interest.

The project demonstrates the use of **Inheritance, Polymorphism, Encapsulation, Virtual Functions, and Function Overriding**.

---

## ✨ Features

- Savings Account
- Checking Account
- Fixed Deposit Account
- Deposit Money
- Withdraw Money
- Display Account Information
- Calculate Interest
- Menu-Driven Interface
- Runtime Polymorphism using Base Class Pointer

---

## 🛠 Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Console Application
- GCC / MinGW / CodeBlocks / Visual Studio Code

---

## 📚 OOP Concepts Used

### Encapsulation
- Account details are stored inside classes.

### Inheritance
- `SavingsAccount`
- `CheckingAccount`
- `FixedDepositAccount`

inherit from the base class `BankAccount`.

### Polymorphism
Virtual functions are used to perform different operations depending on the selected account type.

### Function Overriding
Derived classes override:
- `withdraw()`
- `calculateInterest()`

---

## 🏦 Account Types

### 1. Savings Account
- Earns interest on available balance.

### 2. Checking Account
- Supports overdraft withdrawal limit.

### 3. Fixed Deposit Account
- Calculates interest based on deposit amount, interest rate, and deposit term.

---

## 📋 Menu Options
