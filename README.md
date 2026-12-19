# Student Record Management System in C

## Overview
A menu-driven Student Record Management System developed in C using a Singly Linked List. The project demonstrates dynamic memory allocation, modular programming, file handling, and efficient record management.

## Features
- Add, delete, display, and modify student records
- Automatically generate unique roll numbers
- Search records by roll number, name, or percentage
- Sort records by name or percentage
- Reverse the singly linked list
- Delete all records with proper memory deallocation
- Save and load records using `student.dat`
- Exit with or without saving changes

## Technologies Used
- **Language:** C
- **Data Structure:** Singly Linked List
- **Compiler:** GCC
- **Build Tool:** Makefile
- **Platform:** Linux

## Project Files
- `stud_main.c` - Main menu and program execution
- `stud_add.c` - Add student records
- `stud_del.c` - Delete student records.
- `stud_mod.c` - Modify student records
- `stud_show.c` - Display records
- `stud_sort.c` - Sort records
- `stud_reverse.c` - Reverse linked list
- `stud_deleteall.c` - Delete all records
- `stud_save.c` - File handling
- `student.h` - Structure and function declarations
- `Makefile` - Compilation

## Compilation and Execution

Compile:
```bash
make
```

Run:
```bash
./student
```

Clean:
```bash
make clean
```

## Key Concepts
Singly Linked Lists | Pointers | Dynamic Memory Allocation | Structures | File Handling | Modular Programming
