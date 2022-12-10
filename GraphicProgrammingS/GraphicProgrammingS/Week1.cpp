//#include <glut.h>
//
//
//// Exercise 1
//void display() {
//    glClear(GL_COLOR_BUFFER_BIT);
//    // Exercise 4
//   // glColor3f(0.0f,1.0f,0.0f);
//    glBegin(GL_POLYGON);
//    glVertex2f(-0.5, -0.5);
//    glVertex2f(-0.5, 0.5);
//    glVertex2f(0.5, 0.5);
//    glVertex2f(0.5, -0.5);
//    glEnd();
//    // Exercise 4
//   // glColor3f(1.0f,0.0f,0.0f);
//    // Exercise 2
//   glBegin(GL_POINTS);
//   glVertex2f(-0.7,-0.7);
//   glEnd();
//    // Exercise 4
//   // glColor3f(0.0f,0.0f,1.0f);
//   // glBegin(GL_LINES);
//   //	glVertex2f(-0.9,-0.9);
//   //	glVertex2f(-0.9,0.9);
//   // glEnd();
//    glFlush();
//} 
//
//// Exercise 5
//void init() {
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    gluOrtho2D(-1.0, 1.0, -1.0, 1.0);
//    //Exercise 5.1
//  //  gluOrtho2D(-0.5,1.5,-0.5,1.5); 
//    //Exercise 5.2
//   // gluOrtho2D(-1.5,0.5,-1.5,0.5); 
//    //Exercise 5.3
//    // gluOrtho2D(-0.6,0.6,-0.6,0.6); 
//}
//
//
//// Exercise 6
//void shape() {
//    glClear(GL_COLOR_BUFFER_BIT);
//    // Exercise 7
//    glLineWidth(3.0);
//    glEnable(GL_LINE_STIPPLE);
//    glLineStipple(3, 0xcccc);
//       glBegin(GL_LINE_STRIP);
//        glBegin(GL_LINE_LOOP);
//         glVertex2f(-0.5,-0.5);
//           glVertex2f(-0.5,0.5);
//           glVertex2f(0.5,0.5);
//           glVertex2f(0.5,-0.5); 
//           glVertex2f(-0.5,-0.5);
//           // Exercise 6.3
//           /*  glVertex2f(-0.6,0.0);
//               glVertex2f(-0.3,0.4);
//               glVertex2f(0.3,0.4);
//               glVertex2f(0.6,0.0);
//               glVertex2f(0.3,-0.4);
//               glVertex2f(-0.3,-0.4);
//               glVertex2f(-0.6,0.0); */
//               // Exercise 7.2
//    //glBegin(GL_LINE_STRIP);
//    //glVertex2f(-0.6, 0.0);
//    //glVertex2f(-0.3, 0.4);
//    //glVertex2f(0.3, 0.4);
//    //glVertex2f(0.6, 0.0);
//    //glVertex2f(0.3, -0.4);
//    //glVertex2f(-0.3, -0.4);
//
//    //glVertex2f(-0.6, 0.0);
//    //glVertex2f(0.6, 0.0);
//
//    //glVertex2f(0.3, 0.4);
//    //glVertex2f(-0.3, -0.4);
//
//    //glVertex2f(0.3, -0.4);
//    //glVertex2f(-0.3, 0.4);
//
//    glEnd();
//    glFlush();
//}
//
//
//// Exercise 8 & 9
//void triangle() {
//    glClear(GL_COLOR_BUFFER_BIT);
//    glColor3f(1.0, 1.0, 1.0);
//    glLineWidth(2);
//    glBegin(GL_TRIANGLES);
//    glColor3f(1.0, 0.0, 0.0);
//    glVertex2f(0.0, 0.0);
//    glColor3f(0.0, 1.0, 0.0);
//    glVertex2f(-0.2, -0.35);
//    glColor3f(0.0, 0.0, 1.0);
//    glVertex2f(0.2, -0.35);
//    glEnd();
//    glBegin(GL_TRIANGLES);
//    glColor3f(1.0, 0.0, 0.0);
//    glVertex2f(0.0, 0.0);
//    glColor3f(0.0, 1.0, 0.0);
//    glVertex2f(-0.2, -0.35);
//    glColor3f(0.0, 0.0, 1.0);
//    glVertex2f(-0.35, 0.0);
//    glEnd();
//
//    glBegin(GL_TRIANGLES);
//    glColor3f(1.0, 0.0, 0.0);
//    glVertex2f(0.0, 0.0);
//    glColor3f(0.0, 1.0, 0.0);
//    glVertex2f(-0.35, 0.0);
//    glColor3f(0.0, 0.0, 1.0);
//    glVertex2f(-0.2, 0.35);
//    glEnd();
//
//    glBegin(GL_TRIANGLES);
//    glColor3f(1.0, 0.0, 0.0);
//    glVertex2f(0.0, 0.0);
//    glColor3f(0.0, 1.0, 0.0);
//    glVertex2f(-0.2, 0.35);
//    glColor3f(0.0, 0.0, 1.0);
//    glVertex2f(0.2, 0.35);
//    glEnd();
//
//    glBegin(GL_TRIANGLES);
//    glColor3f(1.0, 0.0, 0.0);
//    glVertex2f(0.0, 0.0);
//    glColor3f(0.0, 1.0, 0.0);
//    glVertex2f(0.35, 0.0);
//    glColor3f(0.0, 0.0, 1.0);
//    glVertex2f(0.2, 0.35);
//    glEnd();
//
//    glBegin(GL_TRIANGLES);
//    glColor3f(1.0, 0.0, 0.0);
//    glVertex2f(0.0, 0.0);
//    glColor3f(0.0, 1.0, 0.0);
//    glVertex2f(0.2, -0.35);
//    glColor3f(0.0, 0.0, 1.0);
//    glVertex2f(0.35, 0.0);
//    glEnd();
//
//    glFlush();
//}
//
//// Exercise 10
//void facedTriangle() {
//    glClear(GL_COLOR_BUFFER_BIT);
//    // Exercise 11
//    glEnable(GL_CULL_FACE);
//    glCullFace(GL_FRONT);
//    glColor3f(1.0, 1.0, 1.0);
//    glBegin(GL_TRIANGLES);
//    glVertex2f(0.0, 0.5);
//    glVertex2f(0.0, -0.5);
//    glVertex2f(0.5, 0.0);
//    glEnd();
//    glFlush();
//}
//
//
//// Exercise 1
//int main(int argc, char** argv) {
//    //Exercise 4
//    glutInitDisplayMode(GLUT_RGB);
//    glutInit(&argc, argv);
//    // Exercise 3
//    glutInitWindowSize(600, 600);
//    glutInitWindowPosition(0, 0);
//    glutCreateWindow("simple");
//    // Exercise 6
//    glutDisplayFunc(facedTriangle);
//    // glutDisplayFunc(shape);
//    // Exercise 8
////	glutDisplayFunc(triangle);
//    // Exercise 10
//    //glutDisplayFunc(facedTriangle);
//    //Exercise 5
//    init();
//    glutMainLoop();
//}