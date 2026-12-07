# 📚 Library Management System

### 💻 Smart Book Management Using C++

![C++](https://img.shields.io/badge/C++-Programming-blue?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![OOP](https://img.shields.io/badge/Object_Oriented-Programming-purple?style=for-the-badge)
![Status](https://img.shields.io/badge/Project-Completed-success?style=for-the-badge)

---

## 🌟 About The Project

Welcome to the **Library Management System!**

A menu-driven console application developed using **C++** to simplify basic library book management operations.

This project demonstrates how Object-Oriented Programming concepts can be used to organize and manage book records efficiently.

Users can add books, view book details, search by book ID, issue books, and return books through a simple interactive menu.

---

## 🚀 Key Features

| Feature | Description |
|---|---|
| 🟢 Add Book | Add books with ID, name and author |
| 🔵 Display Books | View all stored book records |
| 🟣 Search Book | Search using a unique Book ID |
| 🟠 Issue Book | Issue books that are available |
| 🔴 Return Book | Return previously issued books |
| ⚡ Status Check | Check whether a book is issued or available |
| 📚 Book Capacity | Store up to 100 books |

---

## 🛠️ Technologies & Concepts

![C++](https://img.shields.io/badge/Language-C++-00599C?style=flat-square&logo=c%2B%2B)
![OOP](https://img.shields.io/badge/Concept-OOP-purple?style=flat-square)
![Inheritance](https://img.shields.io/badge/Concept-Inheritance-orange?style=flat-square)

- **C++** – Core programming language
- **Classes & Objects** – Organizing book information
- **Inheritance** – Base class and derived class implementation
- **Arrays** – Storing multiple book objects
- **Loops** – Repeating menu operations
- **Switch Case** – Handling user selections
- **Conditional Statements** – Validating book status

---

## 🏗️ Object-Oriented Design

The application uses two classes:

### 1. `libraryItem` – Base Class

- `id` – Book identification number
- `name` – Book name

### 2. `book` – Derived Class

Inherits properties from `libraryItem`.

- `author` – Book author's name
- `issued` – Book issue status

**Inheritance Structure:**

```text
       libraryItem
        Base Class
            |
            ▼
           book
       Derived Class
```

---

## 📋 Application Menu

```text
╔══════════════════════════════════╗
       LIBRARY MANAGEMENT SYSTEM
╚══════════════════════════════════╝

  1. Add Book
  2. Display Books
  3. Search Book
  4. Issue Book
  5. Return Book
  6. Exit

  Enter Choice:
```

---

## ⚙️ Installation & Execution

### Step 1: Clone Repository

```bash
git clone https://github.com/Santhiya101329/library-management-system.git
```

### Step 2: Open Project

Open the downloaded folder in VS Code.

### Step 3: Compile

```bash
g++ LibraryManagementSystem.cpp -o LibraryManagementSystem
```

### Step 4: Run

**Windows:**

```bash
LibraryManagementSystem.exe
```

**Linux / macOS:**

```bash
./LibraryManagementSystem
```

---

## 🎯 Learning Outcomes

- Practical understanding of C++ programming.
- Implementation of inheritance.
- Working with arrays of objects.
- Understanding menu-driven applications.
- Improving logical thinking and problem-solving skills.

---

## 👩‍💻 Developer

### Santhiya

[![GitHub](https://img.shields.io/badge/GitHub-Santhiya101329-black?style=for-the-badge&logo=github)](https://github.com/Santhiya101329)

---

### ⭐ Thanks for Visiting!

**Keep Learning. Keep Building. Keep Growing!** 🚀
