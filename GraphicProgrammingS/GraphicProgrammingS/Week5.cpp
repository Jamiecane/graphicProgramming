//#include "stdafx.h"
//#include <glut.h>
//
//
//const float BASE_HEIGHT = 0.2;
//const float LOWER_ARM_LENGTH = 1.5;
//const float UPPER_ARM_LENGTH = 0.5;
//
//float angle[4];
//bool lowerArmDown = true;
//bool upperArmDown = true;
//bool thirdArmDown = true;
//
//GLfloat corners[8][3] = { {-0.5,0.5,-0.5},{0.5,0.5,-0.5},
//                        {0.5,-0.5,-0.5},{-0.5,-0.5,-0.5},
//                        {-0.5,0.5,0.5},{0.5,0.5,0.5},
//                        {0.5,-0.5,0.5},{-0.5,-0.5,0.5} };
//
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
//    glColor3f(1.0, 1.0, 1.0);
//    drawFace(0, 3, 2, 1);
//    glColor3f(1.0, 1.0, 1.0);
//    drawFace(3, 0, 4, 7);
//    glColor3f(1.0, 1.0, 1.0);
//    drawFace(2, 3, 7, 6);
//    glColor3f(1.0, 1.0, 1.0);
//    drawFace(1, 2, 6, 5);
//    glColor3f(1.0, 1.0, 1.0);
//    drawFace(4, 5, 6, 7);
//    glColor3f(1.0, 1.0, 1.0);
//    drawFace(5, 4, 0, 1);
//}
//
//void rotate() {
//    angle[0] += 1.0;
//    if (angle[0] > 360) angle[0] -= 360;
//
//    if (lowerArmDown) angle[1] -= 0.2;
//    else angle[1] += 0.2;
//
//    if (angle[1] < 315) lowerArmDown = false;
//    if (angle[1] > 360) lowerArmDown = true;
//
//    if (upperArmDown) angle[2] -= 0.2;
//    else angle[2] += 0.2;
//
//    if (angle[2] < 270) upperArmDown = false;
//    if (angle[2] > 315) upperArmDown = true;
//
//    if (thirdArmDown) angle[3] -= 0.2;
//    else angle[3] += 0.2;
//
//    if (angle[3] < -45) thirdArmDown = false;
//    if (angle[3] > 0) thirdArmDown = true;
//
//    glutPostRedisplay();
//}
//
//
//void ThirdUpperArm() {
//    glPushMatrix();
//    //  glRotatef(-45, 0.0, 0.0, 1.0);
//    glTranslatef(0.0, (UPPER_ARM_LENGTH * 0.5), 0.0);
//    glScalef(0.1, UPPER_ARM_LENGTH, 0.1);
//    //glutWireCube(1.0);
//    arrayCube();
//    glPopMatrix();
//}
//
//
//void drawUpperArm() {
//    glPushMatrix();
//    glRotatef(-45, 0.0, 0.0, 1.0);
//    glTranslatef(0.0, (UPPER_ARM_LENGTH * 0.5), 0.0);
//    glScalef(0.1, UPPER_ARM_LENGTH, 0.1);
//    //glutWireCube(1.0); 
//    arrayCube();
//    glPopMatrix();
//}
//
//void drawLowerArm() {
//    glPushMatrix();
//    glTranslatef(0.0, (LOWER_ARM_LENGTH * 0.5), 0.0);
//    glScalef(0.2, LOWER_ARM_LENGTH, 0.2);
//    //glutWireCube(1.0); 
//    arrayCube();
//    glPopMatrix();
//}
//
//void drawBase() {
//    glPushMatrix();
//    glScalef(1.0, BASE_HEIGHT, 1.0);
//    // glutWireCube(1.0); 
//    arrayCube();
//    glPopMatrix();
//}
//
//void drawRobot() {
//    glRotatef(angle[0], 0.0, 1.0, 0.0);
//    drawBase();
//    glTranslatef(0.0, (BASE_HEIGHT * 0.5), 0.0);
//    glRotatef(angle[1], 0.0, 0.0, 1.0);
//    drawLowerArm();
//    glTranslatef(0.0, LOWER_ARM_LENGTH, 0.0);
//    glRotatef(angle[2], 0.0, 0.0, 1.0);
//    drawUpperArm();
//
//    glRotatef(-45, 0.0, 0.0, 1.0); //3
//    glTranslatef(0.0, UPPER_ARM_LENGTH, 0.0); //2
//    glRotatef(angle[3], 0.0, 0.0, 1.0);
//    ThirdUpperArm(); //1
//}
//
//
//void drawStairs() {
//    glRotatef(180.0, 0.0, 1.0, 0.0);
//    glScalef(0.5, 0.5, 0.5);
//    glutWireCube(0.5);
//    glTranslatef(0.5, 0.5, 0.0);
//    glutWireCube(0.5);
//    glTranslatef(0.0, -0.5, 0.0);
//    glutWireCube(0.5);
//    glTranslatef(0.5, 0.0, 0.0);
//    glutWireCube(0.5);
//    glTranslatef(0.0, 0.5, 0.0);
//    glutWireCube(0.5);
//    glTranslatef(0.0, 0.5, 0.0);
//    glutWireCube(0.5);
//}
//
//void display() {
//    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//    gluLookAt(0.0, 1.0, 2.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0);
//    //   drawStairs();
//    drawRobot();
//    glutSwapBuffers();
//}
//
//void init() {
//    glClearColor(0.0, 0.0, 0.0, 0.0);
//    glEnable(GL_DEPTH_TEST);
//    glColor3f(1.0, 1.0, 1.0);
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    glFrustum(-1.0, 1.0, -0.5, 1.2, 0.8, 10.0);
//    //   glFrustum(-1.0,1.0, -1.0,1.0, 1.0,10.0);  
//}
//
//int main(int argc, char** argv) {
//    angle[0] = 0;
//    angle[1] = 360;
//    angle[2] = 315;
//
//    angle[3] = 0;
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
//    glutInitWindowSize(1000, 1000);
//    glutInitWindowPosition(1000, 200);
//    glutCreateWindow("Transformations");
//    glutDisplayFunc(display);
//    init();
//    glutIdleFunc(rotate);
//    glutMainLoop();
//}