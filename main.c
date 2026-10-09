#include <windows.h>
#include <GL/glut.h>

void init(void)
{
    glClearColor(0.53f, 0.81f, 0.98f, 1.0f); // Beautiful Sky Blue background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-1.0, 1.0, -1.0, 1.0, -1.0, 1.0);
}

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);

    // 0. Green Ground / Yard (GL_QUADS)
    glColor3f(0.25f, 0.75f, 0.25f); // Green
    glBegin(GL_QUADS);
        glVertex3f(-1.0f, -1.0f, 0.0f);
        glVertex3f( 1.0f, -1.0f, 0.0f);
        glVertex3f( 1.0f, -0.6f, 0.0f);
        glVertex3f(-1.0f, -0.6f, 0.0f);
    glEnd();

    // 1. Sun (using glutSolidSphere from Sample 02)
    glColor3f(1.0f, 0.88f, 0.0f); // Bright Yellow Sun
    glPushMatrix();
    glTranslatef(-0.7f, 0.7f, 0.0f);
    glutSolidSphere(0.15, 20, 20); // Draw sphere from Sample 02
    glPopMatrix();

    // 2. Chimney
    glColor3f(0.55f, 0.27f, 0.07f); // Brown
    glBegin(GL_QUADS);
        glVertex3f(0.22f, 0.25f, 0.0f);
        glVertex3f(0.35f, 0.25f, 0.0f);
        glVertex3f(0.35f, 0.55f, 0.0f);
        glVertex3f(0.22f, 0.55f, 0.0f);
    glEnd();

    // 3. House Roof (GL_TRIANGLES)
    glColor3f(1.0f, 0.0f, 0.0f); // Red
    glBegin(GL_TRIANGLES);
        glVertex3f(-0.6f, 0.1f, 0.0f);
        glVertex3f( 0.6f, 0.1f, 0.0f);
        glVertex3f( 0.0f, 0.6f, 0.0f);
    glEnd();

    // 4. House Walls / Body (GL_QUADS)
    glColor3f(0.9f, 0.8f, 0.6f); // Beige / Cream
    glBegin(GL_QUADS);
        glVertex3f(-0.5f, -0.6f, 0.0f);
        glVertex3f( 0.5f, -0.6f, 0.0f);
        glVertex3f( 0.5f,  0.1f, 0.0f);
        glVertex3f(-0.5f,  0.1f, 0.0f);
    glEnd();

    // 5. Door (GL_QUADS)
    glColor3f(0.45f, 0.2f, 0.1f); // Dark Brown
    glBegin(GL_QUADS);
        glVertex3f(-0.15f, -0.60f, 0.0f);
        glVertex3f( 0.15f, -0.60f, 0.0f);
        glVertex3f( 0.15f, -0.15f, 0.0f);
        glVertex3f(-0.15f, -0.15f, 0.0f);
    glEnd();

    // 6. Doorknob (GL_POINTS)
    glColor3f(1.0f, 0.84f, 0.0f); // Golden
    glPointSize(6.0f);
    glBegin(GL_POINTS);
        glVertex3f(0.09f, -0.38f, 0.0f);
    glEnd();

    // 7. Left Window (GL_QUADS)
    glColor3f(0.9f, 0.95f, 1.0f); // Glass White / Light Cyan
    glBegin(GL_QUADS);
        glVertex3f(-0.42f, -0.22f, 0.0f);
        glVertex3f(-0.25f, -0.22f, 0.0f);
        glVertex3f(-0.25f, -0.05f, 0.0f);
        glVertex3f(-0.42f, -0.05f, 0.0f);
    glEnd();

    // 8. Right Window (GL_QUADS)
    glBegin(GL_QUADS);
        glVertex3f( 0.25f, -0.22f, 0.0f);
        glVertex3f( 0.42f, -0.22f, 0.0f);
        glVertex3f( 0.42f, -0.05f, 0.0f);
        glVertex3f( 0.25f, -0.05f, 0.0f);
    glEnd();

    // 9. Window Grids / Frames (GL_LINES)
    glColor3f(0.1f, 0.1f, 0.1f); // Black lines
    glLineWidth(2.0f);
    glBegin(GL_LINES);
        // Left Window Grid (Horizontal & Vertical)
        glVertex3f(-0.42f, -0.135f, 0.0f); glVertex3f(-0.25f, -0.135f, 0.0f);
        glVertex3f(-0.335f, -0.22f, 0.0f); glVertex3f(-0.335f, -0.05f, 0.0f);

        // Right Window Grid (Horizontal & Vertical)
        glVertex3f( 0.25f, -0.135f, 0.0f); glVertex3f( 0.42f, -0.135f, 0.0f);
        glVertex3f( 0.335f, -0.22f, 0.0f); glVertex3f( 0.335f, -0.05f, 0.0f);
    glEnd();

    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("House - Sample 02");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
