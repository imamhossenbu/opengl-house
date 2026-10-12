@echo off
echo Compiling practice.cpp with G++...
g++ practice.cpp -o practice.exe -lfreeglut -lopengl32 -lglu32
if %errorlevel% neq 0 (
    echo Compilation failed!
    pause
    exit /b %errorlevel%
)
echo Compilation successful! Launching 2D Transformation window...
start practice.exe
