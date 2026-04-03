

````markdown
# CPP_42 — 42 School C++ Curriculum

A structured and progressive C++ journey covering fundamental to advanced Object-Oriented Programming concepts using **C++98**.  
This repository contains **10 modules** designed to build strong foundations and move toward professional-level C++ development.

---

## 📚 Overview

| Module | Level | Focus | Core Topics |
|--------|------|-------|------------|
| **cpp00** | Beginner | Basics | I/O, Classes, Syntax |
| **CPP01** | Beginner | Memory | Pointers, References, Allocation |
| **CPP02** | Intermediate | Operators | Overloading, Copy Semantics |
| **CPP03** | Intermediate | Inheritance | Class Hierarchy |
| **CPP04** | Intermediate | Polymorphism | Virtual Functions |
| **CPP05** | Advanced | Exceptions | Error Handling, RAII |
| **CPP06** | Advanced | Casting | Type Conversion |
| **CPP07** | Advanced | Templates | Generic Programming |
| **CPP08** | Advanced | Containers | Data Structures |
| **CPP09** | Expert | STL | Algorithms & Iterators |

---

## 🎯 Modules Breakdown

### 🔹 cpp00 — Introduction to C++

**Goal**: Learn basic syntax and OOP fundamentals.

- Classes & objects
- Constructors / destructors
- Encapsulation
- `std::cout`, `std::cin`
- Namespaces

---

### 🔹 CPP01 — Memory & Pointers

**Goal**: Understand memory management deeply.

- `new` / `delete`
- Stack vs Heap
- Pointers vs References
- Object lifetime

**Key idea**:
```cpp
int *ptr = new int(42);
delete ptr;
ptr = NULL;
````

---

### 🔹 CPP02 — Operator Overloading

**Goal**: Build custom types with operators.

* Arithmetic operators (+, -, *, /)
* Comparison operators
* Assignment operator
* Stream operators (`<<`)

---

### 🔹 CPP03 — Inheritance

**Goal**: Design class hierarchies.

* Base / Derived classes
* Protected members
* Constructor chaining
* Method overriding

---

### 🔹 CPP04 — Polymorphism

**Goal**: Master dynamic behavior.

* Virtual functions
* Abstract classes
* Interfaces
* Dynamic dispatch

---

### 🔹 CPP05 — Exception Handling

**Goal**: Handle errors safely.

* `try / catch / throw`
* Custom exceptions
* RAII pattern

---

### 🔹 CPP06 — Type Casting

**Goal**: Use safe and unsafe casts properly.

* `static_cast`
* `dynamic_cast`
* `reinterpret_cast`
* `const_cast`

---

### 🔹 CPP07 — Templates

**Goal**: Write generic reusable code.

* Function templates
* Class templates
* Specialization

---

### 🔹 CPP08 — Containers

**Goal**: Implement data structures.

* Stack (LIFO)
* Iterators
* Generic containers

---

### 🔹 CPP09 — STL & Algorithms

**Goal**: Use the Standard Library efficiently.

* `vector`, `map`, `set`, `list`
* Algorithms: `sort`, `find`, `transform`
* Iterators

---

## 📁 Project Structure

```
CPP_42/
├── cpp00/
├── CPP01/
├── CPP02/
├── CPP03/
├── CPP04/
├── CPP05/
├── CPP06/
├── CPP07/
├── CPP08/
├── CPP09/
└── README.md
```

---

## ⚙️ Compilation

```bash
make        # build
./out       # run
make clean  # remove objects
make fclean # remove binary
make re     # rebuild
```

### Flags

* `-Wall -Wextra -Werror`
* `-std=c++98`

---

## 🧠 Core Concepts

### Orthodox Canonical Form (OCF)

```cpp
class MyClass {
public:
    MyClass();
    MyClass(const MyClass &other);
    MyClass &operator=(const MyClass &rhs);
    ~MyClass();
};
```

### RAII

```cpp
class Resource {
public:
    Resource() { /* acquire */ }
    ~Resource() { /* release */ }
};
```

### Polymorphism

```cpp
class Animal {
public:
    virtual void speak() = 0;
    virtual ~Animal();
};
```

---

## 📈 Learning Path

```
cpp00 → CPP01 → CPP02 → CPP03 → CPP04 → CPP05 → CPP06 → CPP07 → CPP08 → CPP09
```

* **Beginner** → Syntax, memory
* **Intermediate** → OOP design
* **Advanced** → Templates, STL

---

## 🧪 Debug & Testing

```bash
# compile with debug
c++ -g -Wall -Wextra -Werror -std=c++98 main.cpp

# valgrind
valgrind --leak-check=full ./out

# gdb
gdb ./out
```

---

## ✅ Checklist

* [ ] cpp00
* [ ] CPP01
* [ ] CPP02
* [ ] CPP03
* [ ] CPP04
* [ ] CPP05
* [ ] CPP06
* [ ] CPP07
* [ ] CPP08
* [ ] CPP09

---

## 🏁 Key Takeaways

* Strong OOP foundations
* Memory-safe programming
* Advanced C++ design patterns
* STL mastery
* Clean, production-level code

---

## 👤 Author

**aaissa** — 42 Kuala Lumpur

---
