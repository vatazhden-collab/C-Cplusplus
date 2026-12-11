@echo off
main.exe
copy output.txt test_out.txt
fc test_out.txt etalon.txt
pause