@echo off
echo Building Lab Management System...

REM Check if Qt6 is installed
where qmake >nul 2>&1
if %errorlevel% neq 0 (
    echo Qt6 not found in PATH. Please install Qt6 and add to PATH.
    pause
    exit /b 1
)

REM Create build directory
if not exist build mkdir build
cd build

REM Configure with CMake (if available)
where cmake >nul 2>&1
if %errorlevel% equ 0 (
    cmake ..
    cmake --build .
    echo.
    echo Running GUI application...
    LabManagementSystem.exe
) else (
    echo CMake not found. Please install CMake or Qt Creator to build.
    echo.
    echo Alternative: Open qt_gui/main.cpp in Qt Creator and build from there.
)

pause