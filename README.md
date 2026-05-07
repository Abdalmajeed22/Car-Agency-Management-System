# Car Agency Management System (C++)

A comprehensive management system for a car agency, developed as part of the **Data Structures** course. This project demonstrates the practical application of fundamental data structures, implemented from scratch to manage inventory, customer orders, and sales history.

## 🚀 Overview
This system allows the agency admin to manage car inventory (categorized by brand), process customer orders in real-time, and track sales records. The core of this project is the **custom implementation** of various data structures without relying on the standard library (STL) for the main logic.

## 🛠️ Key Features
- **Inventory Management:** Add, delete, update, and search for car brands and specific car models.
- **Order Processing:** Handle customer requests using a Queue-based system (First-Come, First-Served).
- **Sales Tracking:** Maintain a history of sold cars using a Stack.
- **Advanced Filtering:** Filter available cars by model, year, color, and price.
- **Persistent Storage:** Load and save data from/to text files (`cars.txt` and `orders.txt`).

## 📊 Data Structures Implemented
To meet the project requirements, the following structures were built from scratch:
- **Doubly Linked List:** Used to store car brands, sorted alphabetically.
- **Singly Linked List:** Used to store available cars within each brand, sorted by year.
- **Queue:** Used to manage the sequence of customer orders.
- **Stack:** Used to store records of the last 10 sold cars.

## 💻 Technologies Used
- **Language:** C++
- **Concepts:** Object-Oriented Programming (OOP), Custom Data Structures, File I/O, Pointers & Memory Management.
