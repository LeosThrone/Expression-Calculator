# 🧮 Expression Calculator (C++)

A simple **Expression Calculator** built in **C++** as part of my 3rd semester *Data Structures (DDS)* course.  
It demonstrates practical use of the **stack data structure** to handle mathematical expressions.

---

## 📌 Features
- Convert **Infix → Postfix** using stack
- Evaluate **Postfix expressions**
- Evaluate **Infix expressions** (by converting to postfix first)
- Supports:
  - Operators: `+  -  *  /`
  - Parentheses `()`
- Menu-driven program with 3 options:
  1. Convert INFIX to POSTFIX  
  2. Evaluate INFIX expression  
  3. Evaluate POSTFIX expression  

---

## ⚙️ How to Compile & Run
bash
``g++ calculator.cpp -o calculator``
``./calculator``

---

## 📷 Screenshots

### 1. Program Menu
![Program Menu](screenshots/menu.png)

### 2. Infix → Postfix Conversion
Example: `A+B*(C-D)/E`
![Infix to Postfix](screenshots/Infix-to-Postfix.png)

### 3. Infix Expression Evaluation
Example: `(3+5)*2`
![Infix Evaluation](screenshots/eval-infix.png)

### 4. Postfix Expression Evaluation
Example: `53+62/*`
![Postfix Evaluation](screenshots/eval-postfix.png)

---


