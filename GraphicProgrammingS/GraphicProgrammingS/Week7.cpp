//#include "stdafx.h"
//#include <glut.h>
//
//
//
//float angle = 0;
//
//void init() {
//    GLfloat values[2];
//    //  glGetFloatv(GL_LINE_WIDTH_GRANULARITY, values);
//    //  glGetFloatv(GL_LINE_WIDTH_RANGE, values);
//    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
//    //  glHint(GL_LINE_SMOOTH_HINT, GL_DONT_CARE); 
//    glLineWidth(4.5);
//}
//
//
//void display() {
//    glClear(GL_COLOR_BUFFER_BIT);
//    glColor3f(0.0, 1.0, 0.0);
//    glPushMatrix();
//    glRotatef(-angle, 0.0, 0.0, 0.1);
//    glBegin(GL_LINES);
//    glVertex2f(-0.5, 0.5);
//    glVertex2f(0.5, -0.5);
//    glEnd();
//    glPopMatrix();
//
//    // Exercise 8.1
//    glColor3f(0.0, 0.0, 1.0);
//    glPushMatrix();
//    glRotatef((-angle - 90), 0.0, 0.0, 0.1);
//    glBegin(GL_LINES);
//    glVertex2f(-0.5, 0.5);
//    glVertex2f(0.5, -0.5);
//    glEnd();
//    glPopMatrix();
//    glFlush();
//}
//
//
//
//void keyboard(unsigned char key, int x, int y) {
//    switch (key) {
//    case 'r':
//    case 'R':
//        // Exercise 8.1
//        angle += 20.0;
//        if (angle >= 360.0) angle = 0.0;
//
//        glutPostRedisplay();
//        break;
//
//        // Exerciose 9.1
//    case 'e':
//    case 'E':
//        glEnable(GL_LINE_SMOOTH);
//        // Exerciose 10.1
//        glEnable(GL_BLEND);
//        glutPostRedisplay();
//        break;
//    case 'd':
//    case 'D':
//        glDisable(GL_LINE_SMOOTH);
//        // Exerciose 10.1
//        glDisable(GL_BLEND);
//        glutPostRedisplay();
//        break;
//    }
//}
//
//
//
//int main(int argc, char** argv) {
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(800, 800);
//    glutCreateWindow("Antialiasing");
//    init();
//    glutKeyboardFunc(keyboard);
//    glutDisplayFunc(display);
//    glutMainLoop();
//}
//
//
