@echo off
g++ main.cpp -o main.exe
echo apple>input.txt
echo banana>>input.txt
main.exe < input.txt > test_out.txt
fc test_out.txt etalon.txt
del input.txt
pause
