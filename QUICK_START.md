# Quick Start Guide

## Option 1: Run Console Version (Easiest)
1. Double-click `run_console.bat`
2. Console application will compile and run

## Option 2: Run Qt GUI Version

### Method A: Using Build Script
1. Install Qt6 from https://www.qt.io/download
2. Add Qt6 bin folder to Windows PATH
3. Double-click `build_and_run.bat`

### Method B: Using Qt Creator (Recommended)
1. Install Qt Creator with Qt6
2. Open `CMakeLists.txt` in Qt Creator
3. Configure project with Qt6 kit
4. Build and run

### Method C: Manual Build
```cmd
cd build
cmake -DCMAKE_PREFIX_PATH="C:/Qt/6.x.x/msvc2019_64" ..
cmake --build .
LabManagementSystem.exe
```

## Troubleshooting
- **Qt not found**: Install Qt6 and add to PATH
- **CMake not found**: Install CMake or use Qt Creator
- **Compiler errors**: Ensure C++17 compatible compiler