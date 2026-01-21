#include <GL/glut.h>
#include <math.h>

int winW = 600;
int winH = 720;

void reshape(int w, int h)
{
    glViewport(0, 0, winW, winH);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-winW / 2, winW / 2, -winH / 2, winH / 2);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}
void rectangle(float left, float right, float top, float bottom, float R, float G, float B)
{
    glBegin(GL_POLYGON);
    glColor3f(R, G, B);
    glVertex2f(right, top);
    glVertex2f(left,  top);
    glVertex2f(left,  bottom);
    glVertex2f(right, bottom);
    glEnd();
}

void triangle(float x1, float y1, float x2, float y2, float x3, float y3, float R, float G, float B)
{
    glBegin(GL_POLYGON);
    glColor3f(R, G, B);
    glVertex2f(x1, y1);
    glVertex2f(x2, y2);
    glVertex2f(x3, y3);
    glEnd();
}
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();

    //rectangle
    float flagWidth  = 450;
    float flagHeight = 300;

    float left   = -flagWidth / 2;
    float right  =  flagWidth / 2;
    float top    =  flagHeight / 2;
    float bottom = -flagHeight / 2;

    rectangle(left, right, top, bottom, .8, 0, 0);

    //triangles
    triangle(0, 70, -80, -80, 80, -80, 1, 1, 0);
    triangle(-90, 20, 90, 20, 0, -50, 1, 1, 0);
    triangle(-110, -80, 110, -80, 0, -27, .8, 0, 0);

    glFlush();
}
int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitWindowSize(winW, winH);
    glutCreateWindow("Flag of Vietnam");
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutMainLoop();
    return 0;
}
