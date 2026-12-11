@echo off
cd /d "%~dp0"

g++ main.cpp -o main.exe

if errorlevel 1 (
    echo Compilation error!
    pause
    exit /b 1
)

main.exe > test_out.txt
fc test_out.txt etalon.txt

pause
