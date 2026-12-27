<div align="center">

<img src="docs/images/cover.webp" width="100%" alt="2D House in OpenGL cover with a sample of its code">

# 2D House in OpenGL

**A 2D house and shape transformations, drawn with OpenGL primitives**

<img src="https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white" alt="C++">
<img src="https://img.shields.io/badge/OpenGL-5586A4?style=flat-square&logo=opengl&logoColor=white" alt="OpenGL">

</div>

---

A clean 2D House program implemented directly using the template and primitives of **Sample 02** from the lecture slides (*CSC 307 Graphics Programming*).

`practice.cpp` is a separate exercise: translation, rotation, scaling and reflection of a triangle. Run it with `run_practice.bat`.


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

`practice.cpp` is a separate exercise: translation, rotation, scaling and reflection of a triangle. Run it with `run_practice.bat`.
