# 🚗 Vehicle Rental Management System

## 📌 Overview

The **Vehicle Rental Management System** is a terminal-based application developed using **C++ and Object-Oriented Programming (OOP)** concepts.

It allows users to rent different types of vehicles, including Bikes, Cars, and Trucks. The system calculates rental charges based on the number of rental days and also calculates late submission fines when a vehicle is returned after the agreed period.

This project demonstrates the practical implementation of inheritance, polymorphism, function overriding, static data members, and classes in C++.

## ✨ Features

- **Vehicle Rental:** Rent different types of vehicles.
- **Multiple Vehicle Categories:** Supports Bikes, Cars, and Trucks.
- **Rental Cost Calculation:** Automatically calculates the total rental amount based on the number of days.
- **Late Fee Calculation:** Calculates fines according to the vehicle type and number of late days.
- **Customer Information:** Accepts customer name and mobile number.
- **Vehicle Rental Counter:** Tracks the total number of rental operations using a static variable.
- **Menu-Driven Interface:** Simple and interactive terminal-based interface.

## 🚘 Vehicle Pricing

| Vehicle Type | Rental Cost (Per Day) | Late Fee (Per Day) |
|---|---:|---:|
| Bike | ₹5,000 | ₹70 |
| Car | ₹10,000 | ₹500 |
| Truck | ₹20,000 | ₹700 |

## 🛠️ Technologies Used

- **Programming Language:** C++
- **Concepts:** Object-Oriented Programming
- **Interface:** Command Line / Terminal
- **Compiler:** GCC / MinGW / Any standard C++ compiler

## 🧠 OOP Concepts Implemented

### 1. Classes and Objects
The project uses separate classes for different vehicle types:
- `Vehicle`
- `Bike`
- `Car`
- `Truck`

### 2. Inheritance
`Bike`, `Car`, and `Truck` inherit properties and functions from the base `Vehicle` class.

### 3. Runtime Polymorphism
The `rentalCost()` function is declared as virtual in the base class and overridden in derived classes.

### 4. Function Overriding
Each derived class provides its own implementation of `rentalCost()` and `lateFee()`.

### 5. Static Data Members
A static variable `count` tracks the number of rental operations across vehicle objects.

## ⚙️ How It Works

The application displays a menu with five options:

1. Rent a Bike
2. Rent a Car
3. Rent a Truck
4. Submit a Vehicle
5. Exit

### Rental Process

1. Select the vehicle type.
2. Enter your name.
3. Enter your mobile number.
4. Enter the number of rental days.
5. The program calculates the total rental cost.

**Formula:**

`Total Rental Cost = Daily Rental Cost × Number of Days`

### Vehicle Submission Process

1. Select the Submit a Vehicle option.
2. Choose the vehicle type.
3. Enter the number of late days.
4. The program calculates the applicable fine.

**Formula:**

`Total Late Fee = Daily Late Fee × Number of Late Days`

## ▶️ Installation and Execution

### Step 1: Clone the Repository

```bash
git clone YOUR_REPOSITORY_URL
```

### Step 2: Navigate to the Project Directory

```bash
cd Vehicle-Rental-Management-System
```

### Step 3: Compile the Code

```bash
g++ main.cpp -o vehicle_rental
```

### Step 4: Run the Application

**Windows:**
```bash
vehicle_rental.exe
```

**Linux / macOS:**
```bash
./vehicle_rental
```

## 📂 Project Structure

```text
Vehicle-Rental-Management-System/
│
├── main.cpp
└── README.md
```

## 🎯 Learning Outcomes

Through this project, I gained practical experience in:

- Implementing inheritance in C++.
- Understanding runtime polymorphism using virtual functions.
- Using function overriding in derived classes.
- Working with static data members.
- Designing menu-driven applications.
- Applying OOP concepts to a real-world vehicle rental scenario.

## 🚀 Future Improvements

- Add vehicle availability management.
- Store customer details permanently using file handling.
- Add vehicle registration numbers.
- Implement a proper vehicle return and rental tracking system.
- Add input validation and error handling.
- Introduce a database for customer and rental records.

## 👨‍💻 Author

**Devraj Singh Sodha**

- GitHub: [Devraj-Singh-Sodha](https://github.com/Devraj-Singh-Sodha)

---

⭐ If you find this project useful, consider giving it a star!