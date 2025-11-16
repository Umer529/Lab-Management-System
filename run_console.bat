@echo off
echo Compiling Console Version...

g++ -std=c++17 -I. -Iclasses -IUI -Iinterfaces main.cpp -o LabManagementConsole.exe

if %errorlevel% equ 0 (
    echo.
    echo Running Console Application...
    LabManagementConsole.exe
) else (
    echo Compilation failed. Please check if g++ is installed.
)

pause