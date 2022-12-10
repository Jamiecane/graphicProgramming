//#include <stdlib.h>
//#include <math.h>
//#include <glut.h>
//
//// Exercise 5
//#define RED_SQUARE 1
//
//// Exercise 6
//#define BLUE_SQUARE 2
//
//#define DEG_TO_RAD 0.017453 
//
//GLfloat theta = 0.0;
//// Exercise 2
//bool stop = false;
//// Exercise 4
//GLuint shape = 1;
//
//// Exercsie 8
//int redWindow, blueWindow;
//
//
//void keyPressed(unsigned char key, int x, int y) {
//    if (key == 'w') {
//        stop = true;
//    }
//}
//
//// Exercise 3
//void mouseMove(int x, int y) {
//    if ((x >= 125 && x <= 175) && (y >= 125 && y <= 175)) stop = true;
//    else stop = false;
//}
//
//
//// Exrcise 4
//void menu(int value) {
//    if (value == 1) shape = 1;
//    if (value == 2) shape = 2;
//    if (value == 3) exit(0);
//}
//
//// Exercise 4
////
////void createMenu(){
////     glutCreateMenu(menu);
////     glutAddMenuEntry("Triangle",1);
////     glutAddMenuEntry("Square",2);
////     glutAddMenuEntry("Exit",3);
////     glutAttachMenu(GLUT_RIGHT_BUTTON);
////}
//
//
//
//void createMenu() {
//    glutCreateMenu(menu);
//    glutAddMenuEntry("Red Square", 1);
//    glutAddMenuEntry("Blue Square", 2);
//    glutAddMenuEntry("Exit", 3);
//    glutAttachMenu(GLUT_RIGHT_BUTTON);
//}
//
//
//// Exercise 5
//void defineRedSquare() {
//    glNewList(RED_SQUARE, GL_COMPILE);
//    glColor3f(1.0, 0.0, 0.0);
//    glRectf(-1.0, -1.0, 1.0, 1.0);
//    glEndList();
//}
//
//// Exercise 6
//void defineBlueSquare() {
//    glNewList(BLUE_SQUARE, GL_COMPILE);
//    glColor3f(0.0, 0.0, 1.0);
//    glRectf(-0.5, -0.5, 0.5, 0.5);
//    glEndList();
//}
//
//
//void idle() {
//    // Exercise 2
//    if (!stop) theta += 0.2;
//    // theta += 2.0;
//    if (theta > 360.0) theta -= 360.0;
//    glutPostRedisplay();
//}
//
//
//
//void display() {
//    glClear(GL_COLOR_BUFFER_BIT);
//    glBegin(GL_POLYGON);
//    glVertex2f(cos(DEG_TO_RAD * theta), sin(DEG_TO_RAD * theta));
//    glVertex2f(-sin(DEG_TO_RAD * theta), cos(DEG_TO_RAD * theta));
//    glVertex2f(-cos(DEG_TO_RAD * theta), -sin(DEG_TO_RAD * theta));
//    // Exercise 4
//    if (shape == 2)
//        glVertex2f(sin(DEG_TO_RAD * theta), -cos(DEG_TO_RAD * theta));
//    glEnd();
//    // Exercise 1
//    glutSwapBuffers();
//    // glFlush();
//}
//
//// Exercise 5
///*
//void displaySquare(){
//     glClear(GL_COLOR_BUFFER_BIT);
//     glCallList(RED_SQUARE);
//     glutSwapBuffers();
//     glutPostRedisplay();
//}
//*/
//
//
//// Exercise 6
///*
//void displaySquare(){
//     glClear(GL_COLOR_BUFFER_BIT);
//     if (shape == 1){
//          glCallList(RED_SQUARE);
//     }
//     if (shape == 2){
//          glCallList(BLUE_SQUARE);
//     };
//     glutSwapBuffers();
//     glutPostRedisplay();
//}
//*/
//
//// Exercise 7
//void reshape(GLsizei w, GLsizei h) {
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    if (w <= h) {
//        GLfloat ratio = (GLfloat)h / (GLfloat)w;
//        gluOrtho2D(-2.0, 2.0, (-2.0 * ratio), (2.0 * ratio));
//    }
//    else
//    {
//        GLfloat ratio = (GLfloat)w / (GLfloat)h;
//        gluOrtho2D((-2.0 * ratio), (2.0 * ratio), -2.0, 2.0);
//    }
//    glMatrixMode(GL_MODELVIEW);
//    glViewport(0, 0, w, h);
//}
//
//// Exercise 9
//void displaySquare() {
//    glClear(GL_COLOR_BUFFER_BIT);
//    glutSetWindow(redWindow);
//    glCallList(RED_SQUARE);
//    glutSwapBuffers();
//
//    glClear(GL_COLOR_BUFFER_BIT);
//    glutSetWindow(blueWindow);
//    glCallList(BLUE_SQUARE);
//    glutSwapBuffers();
//}
//
//
//
//
//int main(int argc, char** argv) {
//    glutInit(&argc, argv);
//    // Exercise 1
//    glutInitDisplayMode( GLUT_DOUBLE | GLUT_RGB);
//   // glutInitDisplayMode(GLUT_RGB);
//    glutCreateWindow("simple");
// //   glutDisplayFunc(display);
//    // Exercise 5
//    glutDisplayFunc(displaySquare);
////    glutIdleFunc(idle);
//    // Exercise 2
//    glutKeyboardFunc(keyPressed);
//    // Exercise 3
////	glutPassiveMotionFunc(mouseMove);
//    // Exercise 4
//    createMenu();
//    // Exercise 5
//    defineRedSquare();
//    // Exercise 6
//    defineBlueSquare();
//    // Exercise 7
//    glutReshapeFunc(reshape);
//    glutMainLoop();
//}
//
//void MyMouseFunction(GLint button, GLint state, GLint x, GLint y) {
//
//}
//
//
//// Exercise 8
////int main(int argc, char** argv) {
////    glutInit(&argc, argv);
////    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
////
////    glutInitWindowPosition(0, 0);
////    redWindow = glutCreateWindow("Red Window");
////    defineRedSquare();
////    glutDisplayFunc(displaySquare);
////
////    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
////    glutInitWindowPosition(400, 0);
////    blueWindow = glutCreateWindow("Blue Window");
////    defineBlueSquare();
////    glutDisplayFunc(displaySquare);
////
////    glutMouseFunc(MyMouseFunction);
////
////    glutMainLoop();
////}
//
