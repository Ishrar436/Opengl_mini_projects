#include <GL/glut.h>
#include <math.h>

int winW = 600; int winH = 600;
void reshape(int w, int h)
{
    glViewport(0, 0, winW, winH);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-winW / 2, winW / 2, -winH / 2, winH / 2);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}
void halfcircle(float radius, float cx, float cy)
{
     float segment = 100;
    for(float i = 0; i <= segment; i++)
    {
        float angle = 3.1416 * i / segment;
        float x = radius * sin(angle);
        float y = radius * cos(angle);

        glBegin(GL_POLYGON);
        glColor3f(.15, .29, .11);
        glVertex2f(x + cx, y + cy);
    }
    glEnd();
}
void fullcircle(float radius, float cx, float cy)
{
     float segment = 100;
    for(float i = 0; i <= segment; i++)
    {
        float angle = 2 * 3.1416 * i / segment;
        float x = radius * sin(angle);
        float y = radius * cos(angle);

        glBegin(GL_POLYGON);
        glColor3f(.15, .29, .11);
        glVertex2f(x + cx, y + cy);
    }
    glEnd();
}
void circle()
{
    float segment = 100;
    float radius = 50;
    for(float i = 0; i <= segment; i++)
    {
        float angle = 2 * 3.1416 * i / segment;
        float x = radius * sin(angle);
        float y = radius * cos(angle);

        glBegin(GL_POLYGON);
        glColor3f(.15, .29, .11);
        glVertex2f(x, y);
    }
    glEnd();
}
void triangles()
{
    glBegin(GL_POLYGON);
    glColor3f(1, .25, .45);
    glVertex2f(0,    0);
    glVertex2f(-200, -200);
    glVertex2f(200,  -200);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(1, 0, 1);
    glVertex2f(0,    0);
    glVertex2f(200, 200);
    glVertex2f(-200,  200);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(1, 1, 0);
    glVertex2f(0,    0);
    glVertex2f(200, 200);
    glVertex2f(200,  -200);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0, 1, 1);
    glVertex2f(0,    0);
    glVertex2f(-200, -200);
    glVertex2f(-200,  200);
    glEnd();
}
void squares()
{
    glBegin(GL_POLYGON);
    glColor3f(.29, .78, .11);
    glVertex2f(150, 150);
    glVertex2f(-150, 150);
    glVertex2f(-150, -150);
    glVertex2f(150, -150);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(.55, .22, .99);
    glVertex2f(125, 125);
    glVertex2f(-125, 125);
    glVertex2f(-125, -125);
    glVertex2f(125, -125);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(.66, .44, .55);
    glVertex2f(100, 100);
    glVertex2f(-100, 100);
    glVertex2f(-100, -100);
    glVertex2f(100, -100);
    glEnd();


    glBegin(GL_POLYGON);
    glColor3f(.85, .85, .95);
    glVertex2f(75, 75);
    glVertex2f(-75, 75);
    glVertex2f(-75, -75);
    glVertex2f(75, -75);
    glEnd();
}
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    triangles();
    squares();
    circle();

    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitWindowSize(winW, winH);
    glutCreateWindow("OpenGL 64bit");
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutMainLoop();
    return 0;
}
