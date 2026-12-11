@echo off
main.exe < etalon.txt > test_out.txt
fc etalon.txt test_out.txt
pause