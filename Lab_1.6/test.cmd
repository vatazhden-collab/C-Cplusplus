@echo off
main.exe > test_out.txt
fc test_out.txt etalon.txt
pause