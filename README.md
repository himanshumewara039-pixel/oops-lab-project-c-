# 📦 Order Management System (C++)

A console-based **Order Management System** developed using C++ and Object-Oriented Programming (OOP) concepts. This project allows users to manage orders efficiently by adding items, updating quantities, removing items, managing order notes, and tracking order status.

The project demonstrates practical implementation of classes, constructors, destructors, dynamic memory allocation, copy constructors, deep copying, and operator overloading.

---

## 🚀 Project Overview

The Order Management System is designed to simplify basic order-handling operations through an interactive menu-driven interface.

Users can create and manage orders, modify item details, update order information, and generate copies of existing orders.

This project focuses on applying fundamental and intermediate C++ OOP concepts to a real-world management scenario.

---

## ✨ Key Features

- **Add Items:** Add new products with their names and quantities.
- **View Items:** Display all items available in an order.
- **Update Quantity:** Modify the quantity of an existing item.
- **Remove Items:** Remove unwanted items from an order.
- **Manage Notes:** Add or update order-specific notes.
- **Order Status:** Update the current order status.
- **Order Details:** Display complete order information.
- **Copy Orders:** Create independent copies of existing orders.
- **Dynamic Memory Management:** Allocate and release memory dynamically.
- **Interactive Interface:** Easy-to-use menu-driven console interface.

---

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Core Programming Language |
| OOP | Object-Oriented Design |
| iostream | Input and Output Operations |
| string | String Handling |
| Dynamic Memory | Runtime Memory Allocation |
| Constructors | Object Initialization |
| Destructors | Memory Deallocation |

---

## 🧠 OOP Concepts Implemented

This project demonstrates the following Object-Oriented Programming concepts:

| Concept | Implementation |
|---|---|
| Classes and Objects | `Item` and `Order` classes |
| Encapsulation | Private data members in Order |
| Default Constructor | Initializes an empty order |
| Parameterized Constructor | Initializes an order with existing items |
| Copy Constructor | Creates a copy of an existing order |
| Destructor | Releases dynamically allocated memory |
| Dynamic Memory Allocation | Uses `new` and `delete[]` |
| Deep Copy | Creates independent copies of order data |
| Operator Overloading | Overloads the assignment operator |
| Member Functions | Performs different order operations |

---

## 📂 Project Structure

```text
Order-Management-System/
│
├── main.cpp
│
└── README.md
```

---

## ⚙️ Installation and Execution

Follow these steps to run the project on your local machine.

### 1. Clone the Repository

```bash
git clone https://github.com/your-username/Order-Management-System.git
```

### 2. Navigate to the Project Directory

```bash
cd Order-Management-System
```

### 3. Compile the Program

Using GCC:

```bash
g++ main.cpp -o order
```

### 4. Run the Program

**Windows:**
```bash
order.exe
```

**Linux / macOS:**
```bash
./order
```

### Requirements

- C++ compiler (GCC, MinGW, or any compatible compiler).
- VS Code, Code::Blocks, or another C++ IDE.
- Basic understanding of C++ programming.

---

## 💻 Application Menu

The program provides the following interactive menu:

```text
========== ORDER MANAGEMENT SYSTEM ==========

1. Add Item
2. Display Items
3. Update Quantity
4. Remove Item
5. Update Order Notes
6. Update Order Status
7. Display Complete Order
8. Create Order Copy
9. Exit

Enter Your Choice:
```

---

## 📸 Sample Output

```text
========== ORDER MANAGEMENT SYSTEM ==========

1. Add Item
2. Display Items
3. Update Quantity
4. Remove Item
5. Update Order Notes
6. Update Order Status
7. Display Complete Order
8. Create Order Copy
9. Exit

Enter Your Choice: 1

Enter Item Name: Laptop
Enter Quantity: 2

Item Added Successfully!

Enter Your Choice: 1

Enter Item Name: Mouse
Enter Quantity: 3

Item Added Successfully!

Enter Your Choice: 7

========== ORDER DETAILS ==========

----- ORDER ITEMS -----
1. Laptop - Quantity: 2
2. Mouse - Quantity: 3

Order Notes: No notes
Order Status: Placed

===================================
```

---

## 🔮 Future Enhancements

The following features can be implemented in future versions:

- Unique Order ID generation.
- Product pricing and automatic bill generation.
- Customer information management.
- File handling for permanent data storage.
- Search functionality for products.
- Multiple order management.
- Graphical User Interface (GUI).
- Database integration.

---

## 🎯 Learning Outcomes

Through this project, we learned:

- How to design and implement classes and objects in C++.
- How constructors and destructors work.
- How to manage memory using dynamic allocation.
- How copy constructors and deep copying work.
- How to overload operators.
- How to develop a menu-driven application.
- How to apply OOP principles to practical problems.

---

## 👨‍💻 Author

**Project:** Order Management System  
**Language:** C++  
**Domain:** Object-Oriented Programming (OOP)  
**Project Type:** Academic / Mini Project

---

## ⭐ Support

If you find this project useful, consider giving this repository a ⭐ on GitHub.

**Built with C++ | Focused on Learning | Powered by OOP**
