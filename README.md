# Mini Redis (C++)

A simple Redis-like in-memory key-value store implemented in C++.

---

## Description

This project implements a basic key-value database that stores data in memory using a hash table (`unordered_map`). It supports core operations such as setting, retrieving, deleting keys, and key expiration (TTL).

The system is designed using a modular architecture with separate files for input handling, structure definition, and implementation.

---

## Features

* Key-value storage in memory
* Constant time operations using hashing
* TTL (Time-To-Live) support
* Command parsing using stringstream
* Modular code structure

---

## Technologies Used

* C++
* STL (`unordered_map`, `stringstream`)
* `chrono` (for time handling)

---

## Project Structure

* `main.cpp` → Handles user input and command execution
* `database.h` → Defines the database structure
* `database.cpp` → Implements database logic

---

## Run the Project

### Compile

```bash
g++ main.cpp database.cpp -o redis
```

### Run

```bash
.\redis.exe
```
