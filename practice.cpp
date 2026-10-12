#include <windows.h>
#include <GL/glut.h>
#include <math.h>
#include <stdio.h>

#define PI 3.14159265f

// বর্তমান মোড (Mode 1 to 5)
// 1 = Original, 2 = Translation, 3 = Rotation, 4 = Scaling, 5 = Reflection, 0 = All separated
int currentMode = 1;

// ==========================================
// 1. ORIGINAL SHAPE: TRIANGLE COORDINATES
// ==========================================
float tri_x1 =  0.0f,  tri_y1 =  0.25f;
float tri_x2 = -0.2f,  tri_y2 = -0.15f;
float tri_x3 =  0.2f,  tri_y3 = -0.15f;

// ত্রিভুজ আঁকার ফাংশন
void drawTriangle(float ax, float ay, float bx, float by, float cx, float cy)
{
    glBegin(GL_TRIANGLES);
        glVertex2f(ax, ay);
        glVertex2f(bx, by);
        glVertex2f(cx, cy);
    glEnd();
}

// ==========================================
// 2. USER-DEFINED FUNCTION: TRANSLATION
// ==========================================
void myTranslation(float tx, float ty)
{
    float new_x1 = tri_x1 + tx;
    float new_y1 = tri_y1 + ty;

    float new_x2 = tri_x2 + tx;
    float new_y2 = tri_y2 + ty;

    float new_x3 = tri_x3 + tx;
    float new_y3 = tri_y3 + ty;

    drawTriangle(new_x1, new_y1, new_x2, new_y2, new_x3, new_y3);
}

// ==========================================
// 3. USER-DEFINED FUNCTION: ROTATION
// ==========================================
void myRotation(float angleInDegrees)
{
    float rad = angleInDegrees * (PI / 180.0f);

    float new_x1 = tri_x1 * cos(rad) - tri_y1 * sin(rad);
    float new_y1 = tri_x1 * sin(rad) + tri_y1 * cos(rad);

    float new_x2 = tri_x2 * cos(rad) - tri_y2 * sin(rad);
    float new_y2 = tri_x2 * sin(rad) + tri_y2 * cos(rad);

    float new_x3 = tri_x3 * cos(rad) - tri_y3 * sin(rad);
    float new_y3 = tri_x3 * sin(rad) + tri_y3 * cos(rad);

    drawTriangle(new_x1, new_y1, new_x2, new_y2, new_x3, new_y3);
}

// ==========================================
// 4. USER-DEFINED FUNCTION: SCALING
// ==========================================
void myScaling(float sx, float sy)
{
    float new_x1 = tri_x1 * sx;
    float new_y1 = tri_y1 * sy;

    float new_x2 = tri_x2 * sx;
    float new_y2 = tri_y2 * sy;

    float new_x3 = tri_x3 * sx;
    float new_y3 = tri_y3 * sy;

    drawTriangle(new_x1, new_y1, new_x2, new_y2, new_x3, new_y3);
}

// ==========================================
// 5. USER-DEFINED FUNCTION: REFLECTION
// ==========================================
void myReflection(int reflectX, int reflectY)
{
    float new_x1 = reflectY ? -tri_x1 : tri_x1;
    float new_y1 = reflectX ? -tri_y1 : tri_y1;

    float new_x2 = reflectY ? -tri_x2 : tri_x2;
    float new_y2 = reflectX ? -tri_y2 : tri_y2;

    float new_x3 = reflectY ? -tri_x3 : tri_x3;
    float new_y3 = reflectX ? -tri_y3 : tri_y3;

    drawTriangle(new_x1, new_y1, new_x2, new_y2, new_x3, new_y3);
}

// কোঅর্ডিনেট অক্ষ আঁকার ফাংশন
void drawAxes()
{
    glColor3f(0.25f, 0.25f, 0.25f);
    glLineWidth(1.0f);
    glBegin(GL_LINES);
        glVertex2f(-1.0f, 0.0f);
        glVertex2f( 1.0f, 0.0f);
        glVertex2f(0.0f, -1.0f);
        glVertex2f(0.0f,  1.0f);
    glEnd();
}

// ==========================================
// DISPLAY FUNCTION (একক মোড অনুযায়ী দেখানো)
// ==========================================
void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    drawAxes();

    if (currentMode == 1)
    {
        // শুধু মূল ত্রিভুজ (White)
        glColor3f(1.0f, 1.0f, 1.0f);
        drawTriangle(tri_x1, tri_y1, tri_x2, tri_y2, tri_x3, tri_y3);
    }
    else if (currentMode == 2)
    {
        // ১. মূল ত্রিভুজ (সাদা)
        glColor3f(1.0f, 1.0f, 1.0f);
        drawTriangle(tri_x1, tri_y1, tri_x2, tri_y2, tri_x3, tri_y3);

        // ২. স্থানান্তরিত ত্রিভুজ (লাল - ডানে ও উপরে সরানো হয়েছে)
        glColor3f(1.0f, 0.2f, 0.2f);
        myTranslation(0.5f, 0.5f);
    }
    else if (currentMode == 3)
    {
        // ১. মূল ত্রিভুজ (সাদা)
        glColor3f(1.0f, 1.0f, 1.0f);
        drawTriangle(tri_x1, tri_y1, tri_x2, tri_y2, tri_x3, tri_y3);

        // ৩. ঘোরানো ত্রিভুজ (সবুজ - ৬০ ডিগ্রি ঘোরানো হয়েছে)
        glColor3f(0.2f, 1.0f, 0.2f);
        myRotation(60.0f);
    }
    else if (currentMode == 4)
    {
        // ১. মূল ত্রিভুজ (সাদা)
        glColor3f(1.0f, 1.0f, 1.0f);
        drawTriangle(tri_x1, tri_y1, tri_x2, tri_y2, tri_x3, tri_y3);

        // ৪. স্কেলিং ত্রিভুজ (নীল - দ্বিগুণ ১.৮ গুণ বড় করা হয়েছে যেন স্পষ্ট দেখা যায়)
        glColor3f(0.2f, 0.6f, 1.0f);
        myScaling(1.8f, 1.8f);
    }
    else if (currentMode == 5)
    {
        // ১. মূল ত্রিভুজ (সাদা)
        glColor3f(1.0f, 1.0f, 1.0f);
        drawTriangle(tri_x1, tri_y1, tri_x2, tri_y2, tri_x3, tri_y3);

        // ৫. রিফ্লেকশন (হলুদ - X অক্ষের বিপরীতে নিচে উল্টানো হয়েছে)
        glColor3f(1.0f, 1.0f, 0.2f);
        myReflection(1, 0);
    }

    glFlush();
}

// কীবোর্ড ইনপুট হ্যান্ডলার (১ থেকে ৫ বাটন চাপলে একেকটা মোড দেখাবে)
void keyboard(unsigned char key, int x, int y)
{
    if (key >= '1' && key <= '5')
    {
        currentMode = key - '0';
        
        if (currentMode == 1) glutSetWindowTitle("Mode 1: [WHITE] Original Triangle");
        else if (currentMode == 2) glutSetWindowTitle("Mode 2: [RED] Translation (Moved)");
        else if (currentMode == 3) glutSetWindowTitle("Mode 3: [GREEN] Rotation (60 Deg)");
        else if (currentMode == 4) glutSetWindowTitle("Mode 4: [BLUE] Scaling (Enlarged 1.8x)");
        else if (currentMode == 5) glutSetWindowTitle("Mode 5: [YELLOW] Reflection (Flipped)");
        
        glutPostRedisplay(); // নতুন ছবি আঁকার জন্য কল করা
    }
}

// ==========================================
// INIT FUNCTION
// ==========================================
void init(void)
{
    glClearColor(0.08f, 0.08f, 0.12f, 1.0f); // Dark background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-1.0, 1.0, -1.0, 1.0, -1.0, 1.0);
}

// ==========================================
// MAIN FUNCTION
// ==========================================
int main(int argc, char** argv)
{
    printf("========================================\n");
    printf("   COMPUTER GRAPHICS 2D TRANSFORMATIONS \n");
    printf("========================================\n");
    printf("Press keyboard buttons to view step-by-step:\n");
    printf("  [1] Original Triangle (White)\n");
    printf("  [2] Translation (Red)\n");
    printf("  [3] Rotation (Green)\n");
    printf("  [4] Scaling (Blue)\n");
    printf("  [5] Reflection (Yellow)\n");
    printf("========================================\n");

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Mode 1: [WHITE] Original Triangle (Press 1,2,3,4,5)");
    init();
    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);
    glutMainLoop();
    return 0;
}
