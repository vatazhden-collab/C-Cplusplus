@echo off
(echo 5&echo 5)|main.exe
(echo -5&echo 5)|main.exe
(echo -5&echo -5)|main.exe
(echo 5&echo -5)|main.exe
(echo 0&echo 5)|main.exe
(echo 5&echo 0)|main.exe
(echo 0&echo 0)|main.exe