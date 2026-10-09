# House using Sample 02 - OpenGL (CSC 307)

A clean 2D House program implemented directly using the template and primitives of **Sample 02** from the lecture slides (*CSC 307 Graphics Programming*).

## Sample 02 Structure & Primitives Used:
- **`init()`**: Sets projection matrix with `glOrtho(-1.0, 1.0, -1.0, 1.0, -1.0, 1.0)` and background with `glClearColor()`.
- **`display()`**:
  - **Roof**: `GL_TRIANGLES`
  - **House Body / Walls**: `GL_QUADS`
  - **Door & Windows**: `GL_QUADS`
  - **Chimney**: `GL_QUADS`
  - **Window Grids**: `GL_LINES`
  - **Doorknob**: `GL_POINTS`
  - **Sun**: `glutSolidSphere()` (from Sample 02)
- **`main()`**: Standard GLUT initialization functions from Slide 16.

## How to Run
Double-click `run.bat` or run in terminal:
```cmd
gcc main.c -o main.exe -lfreeglut -lopengl32 -lglu32
.\main.exe
```
