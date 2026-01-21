#include <GL/glut.h>
#include <math.h>

int winW = 600; int winH = 720;
void reshape(int w, int h)
{
    glViewport(0, 0, winW, winH);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-winW / 2, winW / 2, -winH / 2, winH / 2);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}
void halfcircle(float radius, float cx, float cy, float sign, float R, float G, float B)
{
     float segment = 100;
     glBegin(GL_POLYGON);
    for(float i = 0; i <= segment; i++)
    {
        float angle = 3.1416 * i / segment;
        float x = radius * cos(angle);
        float y = radius * sin(angle);
        glColor3f(R, G, B);
        glVertex2f(sign * x + cx, sign * y + cy);
    }
    glEnd();
}
void fullcircle(float radius, float cx, float cy, float R, float G, float B)
{
     float segment = 100;
     glBegin(GL_POLYGON);
    for(float i = 0; i <= segment; i++)
    {
        float angle = 2 * 3.1416 * i / segment;
        float x = radius * cos(angle);
        float y = radius * sin(angle);
        glColor3f(R, G, B);
        glVertex2f(x + cx, y + cy);
    }
    glEnd();
}
void rectangle(float left, float right, float top, float bottom, float R, float G, float B)
{
    glBegin(GL_POLYGON);
    glColor3f(R, G, B);
    glVertex2f(right, top);
    glVertex2f(left, top);
    glVertex2f(left, bottom);
    glVertex2f(right, bottom);
    glEnd();
}
void line(float width, float x1, float y1, float x2, float y2, float R, float G, float B)
{
    glLineWidth(width);
    glBegin(GL_LINES);
    glColor3f(R, G, B);
    glVertex2f(x1, y1);
    glVertex2f(x2, y2);
    glEnd();
}
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    //face
    halfcircle(150, 0, 150, 1, 1, 1, 0);
    rectangle(-150, 150, 150, 0, 1, 1, 0);
    //right eye
    fullcircle(45, 60, 190, .66, .66, .66);
    fullcircle(35, 60, 190, 1, 1, 1);
    fullcircle(15, 60, 190, 0, 0, 0);
    //left eye
    fullcircle(45, -60, 190, .66, .66, .66);
    fullcircle(35, -60, 190, 1, 1, 1);
    fullcircle(15, -60, 190, 0, 0, 0);
    //goggles
    line(15, -15, 190, 15, 190, 0, 0, 0);
    line(15, 105, 190, 150, 200, 0, 0, 0);
    line(15, -105, 190, -150, 200, 0, 0, 0);
    //mouth
    halfcircle(80, 0, 120, -1, 0, 0, 0);
    halfcircle(30, 0, 120, -1, 1, 0, 0);
    //body
    rectangle(-150, 150, 0, -200, 0, .2, .7);
    //chest
    rectangle(-130, 130, 0, -110, 0, .3, .8);
    //pocket
    rectangle(-45, 45, -30, -95, 0, .25, .7);
    line(3, -45, -30, 45, -30, 0, 0, 0);
    //left strap
    rectangle(-130, -100, 70, 0, 0, .3, .8);
    //right strap
    rectangle(100, 130, 70, 0, 0, .3, .8);
    //strap buttons
    fullcircle(7, -115, 0, 0, 0, 0);
    fullcircle(7, 115, 0, 0, 0, 0);
    //left leg
    rectangle(-80, -20, -200, -260, 0, .25, .7);
    //right leg
    rectangle(20, 80, -200, -260, 0, .25, .7);
    //left shoe
    rectangle(-90, -10, -260, -285, 0, 0, 0);
    //right shoe
    rectangle(10, 90, -260, -285, 0, 0, 0);
    //right upper arm
    rectangle(150, 210, -20, -120, 1, 1, 0);
    rectangle(150, 210, -120, -135, 0, 0, 0);
    fullcircle(20, 180, -150, 0, 0, 0);
    //left upper arm
    rectangle(-210, -150, 40, -10, 1, 1, 0);
    //forearm
    rectangle(-240, -210, 130, 40, 1, 1, 0);
    //wrist piece
    rectangle(-245, -205, 130, 115, 0, 0, 0);
    //glove
    fullcircle(20, -225, 150, 0, 0, 0);
    //wave line
    line(3, -260, 170, -280, 190, 1, 1, 1);
    line(3, -260, 150, -285, 160, 1, 1, 1);

    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitWindowSize(winW, winH);
    glutCreateWindow("Minion");
    glClearColor(0.53f, 0.81f, 0.92f, 1.0f);
    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutMainLoop();
    return 0;
}
