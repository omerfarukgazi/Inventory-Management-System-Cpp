# Inventory Management System (C++)

> **Status: in development.** A small learning project for practicing linked lists, pointers and classes in C++.

A simple inventory tracker where each product is stored as a node in a singly linked list.

## What it does now
- Adds a product (ID, name, stock quantity) to the front of the list in O(1) time
- Prints every product in the inventory

## Run
```bash
g++ -std=c++17 main.cpp -o inventory
./inventory
```

## Concepts practiced
- Linked lists and pointers (`new`, `next`)
- Classes and encapsulation

## Planned
- [ ] Free the nodes in a destructor (`delete`), so the program doesn't leak memory
- [ ] Search a product by ID
- [ ] Update stock and remove out-of-stock items
- [ ] Sort by name or quantity
- [ ] Read products from user input instead of hard-coded sample data
