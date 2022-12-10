//#include "stdafx.h"
//#include <glut.h>
//
//
//GLfloat corners[8][3] = { {-0.5,0.5,-0.5},{0.5,0.5,-0.5},
//                        {0.5,-0.5,-0.5},{-0.5,-0.5,-0.5},
//                        {-0.5,0.5,0.5},{0.5,0.5,0.5},
//                        {0.5,-0.5,0.5},{-0.5,-0.5,0.5} };
//
//
//// Exercise 7                     
////float angle =0;
//
//float angle[3];
//
///*
//void spin(){
//     angle += 2.0;
//     if (angle > 360) angle -=360;
//     glutPostRedisplay();
//} */
//
//
//void spin() {
//    angle[0] += 1.0;
//    if (angle[0] > 360) angle[0] -= 360;
//
//    angle[1] += 2.0;
//    if (angle[1] > 360) angle[1] -= 360;
//
//    angle[2] += 3.0;
//    if (angle[3] > 360) angle[3] -= 360;
//    glutPostRedisplay();
//}
//
//
//void drawFace(int a, int b, int c, int d) {
//    glBegin(GL_POLYGON);
//    glVertex3fv(corners[a]);
//    glVertex3fv(corners[b]);
//    glVertex3fv(corners[c]);
//    glVertex3fv(corners[d]);
//    glEnd();
//}
//
//void arrayCube() {
//    glColor3f(1.0, 0.0, 0.0);
//    drawFace(0, 3, 2, 1);
//    glColor3f(0.0, 0.5, 0.5);
//    drawFace(3, 0, 4, 7);
//    glColor3f(0.5, 0.5, 0.5);
//    drawFace(2, 3, 7, 6);
//    glColor3f(0.0, 0.4, 0.0);
//    drawFace(1, 2, 6, 5);
//    glColor3f(0.0, 0.0, 1.0);
//    drawFace(4, 5, 6, 7);
//    glColor3f(0.5, 0.5, 0.0);
//    drawFace(5, 4, 0, 1);
//}
//
//void display() {
//    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//    gluLookAt(0.5, 0.5, 0.5, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0);
//    // Exercise 8
//    glPushMatrix();
//    // Exercise 7
//    //glRotatef(angle, 0.0,0.0,1.0);
//
//    glRotatef(angle[0], 1.0, 0.0, 0.0);
//    glRotatef(angle[1], 0.0, 1.0, 0.0);
//    glRotatef(angle[2], 0.0, 0.0, 1.0);
//    arrayCube();
//    // Exercise 8
//    glPopMatrix();
//    glTranslatef(1.5, 0.0, 0.0);
//    arrayCube();
//    glutSwapBuffers();
//}
//
//void init() {
//    glClearColor(0.0, 0.0, 0.0, 0.0);
//    glColor3f(1.0, 1.0, 1.0);
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    glOrtho(-1.0, 1.0, -1.0, 1.0, -1.0, 10.0);
//    glEnable(GL_DEPTH_TEST);
//}
//
//int main(int argc, char** argv) {
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
//    glutInitWindowSize(500, 500);
//    glutInitWindowPosition(0, 0);
//    glutCreateWindow("Spinning Cube");
//    glutDisplayFunc(display);
//    glutIdleFunc(spin);
//    init();
//    glutMainLoop();
//}