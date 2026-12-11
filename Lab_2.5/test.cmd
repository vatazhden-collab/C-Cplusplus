@echo off
main.exe 123 > test_out.txt
main.exe -123 >> test_out.txt
main.exe +45 >> test_out.txt
main.exe 0 >> test_out.txt
main.exe abc >> test_out.txt
main.exe 12.5 >> test_out.txt
main.exe 12abc >> test_out.txt
main.exe + >> test_out.txt
