@echo off
echo Compiling main.c with GCC (Pure C)...
gcc main.c -o main.exe -lfreeglut -lopengl32 -lglu32
if %errorlevel% neq 0 (
    echo Compilation failed!
    pause
    exit /b %errorlevel%
)
echo Compilation successful! Launching OpenGL application...
start main.exe
