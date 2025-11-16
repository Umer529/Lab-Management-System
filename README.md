# Lab Management System

A comprehensive lab management system built with C++ following SOLID principles, featuring both console and Qt GUI interfaces.

## Features

- **Instructor Management**: Add and manage instructors
- **Lab Section Management**: Create and manage lab sections with scheduling
- **Teaching Assistant Management**: Assign TAs to lab sections
- **Reporting**: Generate weekly schedules and timesheet reports
- **Dual Interface**: Console UI and modern Qt GUI

## SOLID Principles Implementation

- **Single Responsibility**: Each class has one clear responsibility
- **Open/Closed**: Extensible through interfaces without modification
- **Liskov Substitution**: Derived classes can replace base classes
- **Interface Segregation**: Small, focused interfaces
- **Dependency Inversion**: Depends on abstractions, not concretions

## Build Instructions

### Prerequisites
- Qt6 development libraries
- CMake 3.16+
- C++17 compatible compiler

### Building
```bash
mkdir build
cd build
cmake ..
cmake --build .
```

### Running
- Console version: `./LabManagementConsole`
- Qt GUI version: `./LabManagementSystem`

## Architecture

```
├── classes/           # Core business logic
├── interfaces/        # Abstract interfaces (SOLID)
├── UI/               # Console interface
├── qt_gui/           # Qt GUI interface
│   ├── dialogs/      # Input dialogs
│   └── widgets/      # Custom widgets
└── CMakeLists.txt    # Build configuration
```