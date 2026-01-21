#include <GL/glut.h>
#include<math.h>
void River()
{


    glColor3f(0, 0.50, 0.90);

    glBegin(GL_POLYGON);
    glVertex2f(-.1, -1);
    glVertex2f(1, -1);
    glVertex2f(1, .5);
    glEnd();


}
void Grass()
{
    glColor3f(0.25, 0.70, 0.25);

    glBegin(GL_POLYGON);
    glVertex2f(-.1, -1);
    glVertex2f(-1, -1);
    glVertex2f(-1, 1);
    glVertex2f(1, 1);
    glVertex2f(1, .5);
    glEnd();

}
void Sky()
{
    glColor3f(0.35, 0.65, 0.95);

    glBegin(GL_POLYGON);
    glVertex2f(-1, .5);
    glVertex2f(1, .5);

    glVertex2f(1, .5);
    glVertex2f(1, 1);

    glVertex2f(-1, 1);
    glVertex2f(1, 1);

    glVertex2f(-1, 1);
    glVertex2f(-1, .5);
    glEnd();
}
void House()
{
    glColor3f(0.76, 0.60, 0.42);

    glBegin(GL_POLYGON);
    glVertex2f(-.9, -.95);
    glVertex2f(-.2, -.95);

    glVertex2f(-.2, -.95);
    glVertex2f(-.2, -.25);

    glVertex2f(-.2, -.25);
    glVertex2f(-.9, -.25);

    glVertex2f(-.9, -.25);
    glVertex2f(-.9, -.95);
    glEnd();

    glColor3f(0.70, 0.16, 0.16);

    glBegin(GL_POLYGON);
    glVertex2f(-.99, -.25);
    glVertex2f(-.1, -.25);
    glVertex2f(-.55, .1);
    glEnd();

    glColor3f(0, 0, 0);
    glPointSize(25);
    glBegin(GL_POINTS);
    glVertex2f(-.8, -.45);
    glVertex2f(-.3, -.45);
    glEnd();

     glBegin(GL_POLYGON);
    glVertex2f(-.5, -.95);
    glVertex2f(-.6, -.95);
    glVertex2f(-.6, -.55);
    glVertex2f(-.5, -.55);
    glEnd();




}
void Tree1()
{
    glColor3f(0.45f, 0.30f, 0.20f);

    glBegin(GL_POLYGON);
    glVertex2f(0, -.5);
    glVertex2f(.1, -.5);

    glVertex2f(.1, -.5);
    glVertex2f(.1, 0);

    glVertex2f(.1, 0);
    glVertex2f(0, 0);

    glVertex2f(0, .0);
    glVertex2f(0, -.5);
    glEnd();

    glColor3f(0.04, 0.45, 0.20);

    glBegin(GL_POLYGON);
    glVertex2f(-.2, 0);
    glVertex2f(.3, 0);
    glVertex2f(.05, .25);
    glEnd();


}
void Tree2()
{
    glColor3f(0.38, 0.25, 0.18);

    glBegin(GL_POLYGON);
    glVertex2f(-.9, .1);
    glVertex2f(-.8, .1);

    glVertex2f(-.8, .1);
    glVertex2f(-.8, .3);

    glVertex2f(-.8, .3);
    glVertex2f(-.9, .3);

    glVertex2f(-.9, .3);
    glVertex2f(-.9, .1);
    glEnd();

    glColor3f(0.07, 0.35, 0.18);

    glBegin(GL_POLYGON);
    glVertex2f(-.95, .3);
    glVertex2f(-.75, .3);
    glVertex2f(-.85, .45);
    glEnd();
}
void Cow()
{
    glColor3f(1, 1, 1);

    glBegin(GL_POLYGON);
    glVertex2f(.6, .15);
    glVertex2f(.3, .15);

    glVertex2f(.3, .15);
    glVertex2f(.3, .35);

    glVertex2f(.3, .35);
    glVertex2f(.6, .35);

    glVertex2f(.6, .35);
    glVertex2f(.6, .15);
    glEnd();

    glColor3f(0, 0, 0);

    glBegin(GL_POLYGON);
    glVertex2f(.25, .3);
    glVertex2f(.35, .3);

    glVertex2f(.35, .3);
    glVertex2f(.35, .4);

    glVertex2f(.35, .4);
    glVertex2f(.25, .4);

    glVertex2f(.25, .4);
    glVertex2f(.25, .3);
    glEnd();

    glLineWidth(3.5);
    glBegin(GL_LINES);
    glVertex2f(.58, .15);
    glVertex2f(.58, .02);

    glVertex2f(.33, .15);
    glVertex2f(.33, .02);

    glVertex2f(.55, .15);
    glVertex2f(.55, .02);

    glVertex2f(.37, .15);
    glVertex2f(.37, .02);

    glEnd();

}
void Boat()
{
    glColor3f(0.50, 0.08, 0.08);

    glBegin(GL_POLYGON);
    glVertex2f(.3, -.3);
    glVertex2f(.8, -.3);

    glVertex2f(.8, -.3);
    glVertex2f(.65,-.5);

    glVertex2f(.65, -.5);
    glVertex2f(.45, -.5);

    glVertex2f(.45, -.5);
    glVertex2f(.3, -.3);
    glEnd();

    glColor3f(0, 0, 0);
    glLineWidth(1.5);
    glBegin(GL_LINES);
    glVertex2f(.35, -.45);
    glVertex2f(.35, -.1);
    glEnd();
}
void Mountains()
{
    glColor3f(0.08, 0.31, 0.18);

    glBegin(GL_POLYGON);

    glVertex2f(-.95, .5);
    glVertex2f(-.55, .5);
    glVertex2f(-.75, .95);
    glEnd();

    glColor3f(0.06, 0.25, 0.15);

    glBegin(GL_POLYGON);

    glVertex2f(-.6, .5);
    glVertex2f(-.2, .5);
    glVertex2f(-.4, .9);
    glEnd();

    glColor3f(0.12, 0.37, 0.21);

    glBegin(GL_POLYGON);

    glVertex2f(.8, .5);
    glVertex2f(1, .5);
    glVertex2f(1, .65);
    glVertex2f(.95, .95);
    glEnd();


}
void Sun()
{
    glColor3f(1.00, 0.90, 0.20);

    glBegin(GL_POLYGON);

    float segment = 100;
    float radius = 0.1;
    for(int i = 0; i <= segment; i++)
    {
        float angle = i * 3.1416 * 2 / segment;
        float x = radius * cos(angle);
        float y = radius * sin(angle);
        glVertex2f(x, y + 0.85);

    }
    glEnd();

}
void Road()
{
    glColor3f(0.82, 0.49, 0.23);

    glBegin(GL_POLYGON);

    glVertex2f(-1, -.4);
    glVertex2f(-1, 0);
    glVertex2f(.1, .5);
    glVertex2f(.5, .5);
    glEnd();

}
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    River();
    Grass();
    Sky();
    Road();
    House();
    Tree1();
    Tree2();
    Cow();
    Boat();
    Mountains();
    Sun();

    glFlush();


}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitWindowSize(640, 360);
    glutCreateWindow("OpenGL 64bit");
    glutDisplayFunc(display);
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    glutMainLoop();
    return 0;
}
