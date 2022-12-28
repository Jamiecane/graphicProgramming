//#include <glut.h>
//
//
//// Exercise 7
//GLfloat corners[8][3] = { {-2.5,0.5,-5.5},{-1.5,0.5,-5.5},
//                        {-1.5,-0.5,-5.5},{-2.5,-0.5,-5.5},
//                        {-2.5,0.5,0.5},{-1.5,0.5,0.5},
//                        {-1.5,-0.5,0.5},{-2.5,-0.5,0.5} };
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
///*
//void display(){
//     glClear(GL_COLOR_BUFFER_BIT);
//     glutWireCube(0.5);
//     glutSwapBuffers();
//}
//*/
//
//// Exercise 4
//void cube() {
//    // Exercise 5.1
//    // Front
///*
//     glColor3f(0.0,0.0,1.0);
//     glBegin(GL_POLYGON);
//        glVertex3f(0.5,-0.5,0.5);
//        glVertex3f(0.5,0.5,0.5);
//        glVertex3f(-0.5,0.5,0.5);
//        glVertex3f(-0.5,-0.5,0.5);
//     glEnd();
//*/
////Far face
//    glColor3f(1.0, 0.0, 0.0);
//    glBegin(GL_POLYGON);
//    glVertex3f(-0.5, -0.5, -0.5);
//    glVertex3f(-0.5, 0.5, -0.5);
//    glVertex3f(0.5, 0.5, -0.5);
//    glVertex3f(0.5, -0.5, -0.5);
//    glEnd();
//    //Left face
//    glColor3f(0.0, 0.5, 0.5);
//    glBegin(GL_POLYGON);
//    glVertex3f(-0.5, -0.5, -0.5);
//    glVertex3f(-0.5, -0.5, 0.5);
//    glVertex3f(-0.5, 0.5, 0.5);
//    glVertex3f(-0.5, 0.5, -0.5);
//    glEnd();
//    //Bottom (Grey)
//    glColor3f(0.5, 0.5, 0.5);
//    glBegin(GL_POLYGON);
//    glVertex3f(-0.5, -0.5, -0.5);
//    glVertex3f(0.5, -0.5, -0.5);
//    glVertex3f(0.5, -0.5, 0.5);
//    glVertex3f(-0.5, -0.5, 0.5);
//    glEnd();
//    // Right
//    glColor3f(0.0, 0.4, 0.0);
//    glBegin(GL_POLYGON);
//    glVertex3f(0.5, -0.5, -0.5);
//    glVertex3f(0.5, 0.5, -0.5);
//    glVertex3f(0.5, 0.5, 0.5);
//    glVertex3f(0.5, -0.5, 0.5);
//    glEnd();
//    // Front
//    glColor3f(0.0, 0.0, 1.0);
//    glBegin(GL_POLYGON);
//    glVertex3f(0.5, -0.5, 0.5);
//    glVertex3f(0.5, 0.5, 0.5);
//    glVertex3f(-0.5, 0.5, 0.5);
//    glVertex3f(-0.5, -0.5, 0.5);
//    glEnd();
//    //Top (Light Green)
//    glColor3f(0.0, 1.0, 0.0);
//    glBegin(GL_POLYGON);
//    glVertex3f(0.5, 0.5, 0.5);
//    glVertex3f(0.5, 0.5, -0.5);
//    glVertex3f(-0.5, 0.5, -0.5);
//    glVertex3f(-0.5, 0.5, 0.5);
//    glEnd();
//}
//
//// Exercise 2
//void display() {
//    // Exercise 6
//    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//    // gluLookAt(0.5,0.5,0.5,0.0,0.0,0.0,0.0,1.0,0.0);
//    // Exercise 3
//    // gluLookAt(0.6,0.6,0.6,0.0,0.0,0.0,0.0,1.0,0.0);
//    // Exercise 5.2
//    // gluLookAt(0.6,0.6,-0.6,0.0,0.0,0.0,0.0,1.0,0.0);
//    // Exercise 10
//    gluLookAt(-1.0, 0.0, 0.6, -1.0, 0.0, 0.0, 0.0, 1.0, 0.0);
//    // Exercise 4
//    cube();
//    // Exercise 7
//    arrayCube();
//
//    // glutWireCube(0.5);
//    glutSwapBuffers();
//}
//
//
//
//
//void init() {
//    glClearColor(0.0, 0.0, 0.0, 0.0);
//    // Exercise 6
//    glEnable(GL_DEPTH_TEST);
//    glColor3f(1.0, 1.0, 1.0);
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    // Exercise 3
//    //glOrtho(-1.0,1.0,-1.0,1.0,-1.0,2.5);
//    // glOrtho(-1.0,1.0,-1.0,1.0,-1.0,1.0);
//    // Exerise 7
//    // glOrtho(-3.0,3.0, -3.0,3.0, -1.0,2.5);
//    // Exerise 10
//    // glOrtho(-3.0,3.0, -3.0,3.0, -1.0,10.0);
//    // Exercise 10
//    glFrustum(-1.0, 1.0, -1.0, 1.0, 0.1, 4.0);
//}
//
//
//
//int main(int argc, char** argv) {
//    glutInit(&argc, argv);
//    // Exercise 6
//    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
//    // glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
//    glutInitWindowSize(500, 500);
//    glutInitWindowPosition(0, 0);
//    glutCreateWindow("Basic 3D");
//    glutDisplayFunc(display);
//    init();
//    glutMainLoop();
//}