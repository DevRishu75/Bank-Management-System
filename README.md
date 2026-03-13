# Bank-Management-System
A bank management system project using my DSA knowledge.
# 🏦 Bank Management System (C++)

A **Bank Management System** implemented in **C++** demonstrating strong understanding of **Object-Oriented Programming (OOP)** and **Data Structures & Algorithms (DSA)** concepts.

This project simulates basic banking operations such as **creating accounts, depositing money, withdrawing money, and managing multiple account types**.

---

## 📌 Features

* Create **Savings Account**
* Create **Current Account**
* Deposit money
* Withdraw money
* View account details
* Display all accounts
* Transaction history tracking
* Overdraft facility for current accounts
* Interest calculation for savings accounts
* Menu-driven interface

---

## 🧠 Concepts Used

### Object-Oriented Programming

* Encapsulation
* Inheritance
* Polymorphism
* Constructor chaining
* Virtual functions

### Data Structures & Algorithms

* **unordered_map (Hash Table)** for fast account lookup
* **vector** for storing transaction history
* Searching operations with **O(1) complexity**
* Dynamic memory allocation

---

## 🏗 Project Structure

```
BankManagementSystem
│
├── main.cpp
├── Account.h
├── SavingAccount.h
├── CurrentAccount.h
├── BankSystem.h
├── BankSystem.cpp
```

### File Description

| File               | Purpose                                            |
| ------------------ | -------------------------------------------------- |
| `main.cpp`         | Menu driven program and entry point                |
| `Account.h`        | Base class containing common account functionality |
| `SavingAccount.h`  | Derived class for savings account with interest    |
| `CurrentAccount.h` | Derived class for current account with overdraft   |
| `BankSystem.h`     | Bank management class declaration                  |
| `BankSystem.cpp`   | Implementation of banking operations               |

---

## ⚙️ How to Run

### 1️⃣ Clone the repository

```
git clone https://github.com/yourusername/BankManagementSystem.git
```

### 2️⃣ Navigate to project folder

```
cd BankManagementSystem
```

### 3️⃣ Compile the program

```
g++ main.cpp BankSystem.cpp -o bank
```

### 4️⃣ Run the program

```
./bank
```

---

## 📷 Example Menu

```
===== BANK MANAGEMENT SYSTEM =====

1 Create Savings Account
2 Create Current Account
3 Deposit
4 Withdraw
5 Show Account Details
6 Show All Accounts
7 Exit
```

---

## 🚀 Future Improvements

* Add **Money Transfer between accounts**
* Implement **File Handling to store accounts**
* Add **Account login with PIN**
* Implement **Account deletion**
* Add **Sorting accounts by balance**
* Implement **Transaction queue system**

---

## 👨‍💻 Author

**Rishabh**

C++ | Data Structures & Algorithms | Problem Solving

---

## ⭐ If you like this project

Give the repository a **star ⭐** to support the project!
