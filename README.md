# AgriStock

Smart Inventory Management System for Agricultural Machinery Spare Parts

## Project Overview

AgriStock is a C++17 command-line application designed
to manage spare parts, suppliers, stock quantities,
and stock movements in a small warehouse.

## Current Development Status

The initial application skeleton has been implemented
and successfully compiled and executed.
Inventory operations are not yet implemented.

## Planned Features

- Product management
- Supplier management
- Stock movements
- Search and sorting
- Stock reports
- Transaction history
- File persistence
- Input validation

## Development Environment

- Windows
- MSYS2 UCRT64
- C++17
- GCC 16.2.0
- CMake 4.5.1
- Ninja 1.13.2
- GDB 18.1
- Git 2.56.1

## Build and Run

```bash
cmake -S . -B build-cmake -G Ninja
cmake --build build-cmake
./build-cmake/AgriStock.exe
```

## Planned Architecture

- Interface layer: Console menu and user interaction
- Logic layer: Inventory operations and validation
- Data layer: Data models and file persistence
