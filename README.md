# Circular Deque Project in C++

## Project Overview
This project implements a **Circular Double-Ended Queue (Deque)** using arrays in C++.  
It stores **student information** (name, ID, marks) and allows insertion or deletion of data from **both the front and rear** of the deque.

---

## Features
- **Insert at Front** – Add a student at the front of the deque  
- **Insert at Rear** – Add a student at the rear of the deque  
- **Delete at Front** – Remove a student from the front  
- **Delete at Rear** – Remove a student from the rear  
- **Display** – Show all students currently in the deque  
- Handles **Overflow** (deque full) and **Underflow** (deque empty) conditions

---

## How to Use
1. Compile the code using a C++ compiler:  
```bash
g++ -o deque deque.cpp
./deque
                                                            **SAMPLE OUTPUT**
the name inserted at front is ali
the name inserted at front is usman
the name inserted at rear is usama
the name inserted at front is ibrahim
the name inserted at rear is wafa
Name: ibrahim ID:4 Marks:70.5
Name: usman ID:2 Marks:25
Name: ali ID:1 Marks:20.5
Name: usama ID:3 Marks:30.5
Name: wafa ID:5 Marks:80.5
the name deleted at front is: ibrahim
the name deleted at front is: usman
the name deleted at rear is: wafa
                                                          AUTHOR:NABIHA MARYAM
