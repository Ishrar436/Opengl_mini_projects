#include <GL/glut.h>
float angle = 0.0f;
void DrawTriangle(float x1, float y1, float x2, float y2, float x3, float y3, float red, float green, float blue)

{
    glBegin(GL_POLYGON);
    glColor3f(red, green, blue);
    glVertex2f(x1, y1);
    glVertex2f(x2, y2);
    glVertex2f(x3, y3);
    glEnd();


}
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();


    glPushMatrix();
        glTranslatef(0.0f, 0.65f, 0.0f);
        glRotatef(angle, 0.0f, 0.0f, 1.0f);
        DrawTriangle( 0.0f,  0.18f,
                     -0.16f, -0.12f,
                      0.16f, -0.12f,
                      1.0f, 0.0f, 0.0f);
    glPopMatrix();


    glPushMatrix();
        glTranslatef(-0.75, 0.0f, 0.0f);
        DrawTriangle( 0.0f,  0.18f,
                     -0.16f, -0.12f,
                      0.16f, -0.12f,
                      0.0f, 1.0f, 0.0f);
    glPopMatrix();


    glPushMatrix();
        glTranslatef(0.0f, -0.65f, 0.0f);
        glScalef(.7, .6, 1.0f);
        DrawTriangle( 0.0f,  0.18f,
                     -0.16f, -0.12f,
                      0.16f, -0.12f,
                      0.0f, 0.0f, 1.0f);
    glPopMatrix();

    glutSwapBuffers();
}
void update(int value) {
    angle += 1.0f;
    if (angle > 360.0f) angle -= 360.0f;

    glutPostRedisplay();
    glutTimerFunc(16, update, 0);
}



int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutCreateWindow("Triangles: Rotate / Translate / Scale");

    //init();

    glutDisplayFunc(display);
    glutTimerFunc(0, update, 0);

    glutMainLoop();
    return 0;
}
