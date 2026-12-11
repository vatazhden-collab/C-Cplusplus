@echo off
cd /d "%~dp0"

g++ main.cpp array_utils.cpp -o lab2.exe

if errorlevel 1 (
    echo Compilation error!
    pause
    exit /b 1
)

lab2.exe > test_out.txt
fc test_out.txt etalon.txt

pause
