//
//#include <glut.h>
//
//GLfloat corners[][3] = { {-1.0,-1.0,1.0}, {-1.0,1.0,1.0}, {1.0,1.0,1.0}, {1.0,-1.0,1.0},
//                                   {-1.0,-1.0,-1.0}, {-1.0,1.0,-1.0}, {1.0,1.0,-1.0},  {1.0,-1.0,-1.0} };
//
//// Exercise 2
//GLfloat normals[][3] = { {0.0,0.0,1.0},
//                         {1.0,0.0,0.0},
//                         {0.0,-1.0,0.0},
//                         {0.0,1.0,0.0},
//                         {0.0,0.0,-1.0},
//                         {-1.0,0.0,0.0} };
//
//
//// Exercise 3
////float angle;
//
///*
//void rotate(){
//     angle += 0.5;
//     if (angle > 360) angle -=360;
//     glutPostRedisplay();
//}*/
//
//
//// Exercise 7
//float angle[2];
//
//void rotate() {
//    angle[0] += 0.5;
//    if (angle[0] > 360) angle[0] -= 360;
//
//    angle[1] += 0.25;
//    if (angle[1] > 360) angle[1] -= 360;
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
//void cube() {
//    // Exercise 2
//    glNormal3fv(normals[0]);
//    drawFace(0, 3, 2, 1);
//    // Exercise 2
//    glNormal3fv(normals[1]);
//    // Exercise 2
//    drawFace(2, 3, 7, 6);
//    // Exercise 2
//    glNormal3fv(normals[2]);
//    // Exercise 2
//    drawFace(0, 4, 7, 3);
//    // Exercise 2
//    glNormal3fv(normals[3]);
//    // Exercise 2
//    drawFace(1, 2, 6, 5);
//    // Exercise 2
//    glNormal3fv(normals[4]);
//    // Exercise 2
//    drawFace(4, 5, 6, 7);
//    // Exercise 2
//    glNormal3fv(normals[5]);
//    drawFace(0, 1, 5, 4);
//}
//
//void display() {
//    //  GLfloat direction[] = {-2.0,-2.0,-2.0};
//    //  glLightfv(GL_LIGHT0, GL_SPOT_DIRECTION, direction);
//    //  glLightf(GL_LIGHT0, GL_SPOT_CUTOFF, 20);
//
//    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
//    glColor3f(1.0, 1.0, 1.0);
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//    gluLookAt(3.0, 3.0, 3.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0);
//
//    // Exercise 2
///*     GLfloat light_pos[] = { 2.0,2.0,2.0, 1.0};
//     glLightfv(GL_LIGHT0, GL_POSITION, light_pos);  */
//
//     // Exercise 3
///*    glPushMatrix();
//      glRotatef(angle, -1.0, 0.0, 1.0);
//      GLfloat light_pos[] = { 2.0,2.0,2.0, 1.0};
//      glLightfv(GL_LIGHT0, GL_POSITION, light_pos);
//    glPopMatrix();    */
//
//    // Exercise 4
///*    glPushMatrix();
//      glRotatef(angle, -1.0, 0.0, 1.0);
//      GLfloat light_pos[] = { 2.0,2.0,2.0, 1.0};
//      glLightfv(GL_LIGHT0, GL_POSITION, light_pos);
//      glTranslatef(2.5,2.5,2.5);
//      glScalef(0.3,0.3,0.3);
//      glRotatef(45, 0.0, 1.0, 0.0);
//      cube();
//    glPopMatrix(); */
//
//    // Exercise 5
//     /*   glPushMatrix();
//          glRotatef(angle, -1.0, 0.0, 1.0);
//          GLfloat light_pos[] = { 2.0,2.0,2.0, 1.0};
//          glLightfv(GL_LIGHT0, GL_POSITION, light_pos);
//          GLfloat ambient[] = {0.7,0.7,0.7};
//          glLightfv(GL_LIGHT0, GL_AMBIENT, ambient);
//          GLfloat specular[] = {1.0,1.0,1.0};
//          glLightfv(GL_LIGHT0, GL_SPECULAR, specular);
//          GLfloat diffuse[] = {1.0,1.0,1.0};
//          glLightfv(GL_LIGHT0, GL_DIFFUSE, diffuse);
//          glTranslatef(2.5,2.5,2.5);
//          glScalef(0.3,0.3,0.3);
//          glRotatef(45, 0.0, 1.0, 0.0);
//          cube();
//        glPopMatrix(); */
//
//        // Exercise 6
//           //glPushMatrix();
//           //  glRotatef(angle, -1.0, 0.0, 1.0);
//           //  GLfloat light_pos[] = { 2.0,2.0,2.0, 1.0};
//           //  glLightfv(GL_LIGHT0, GL_POSITION, light_pos); 
//           //  GLfloat ambient[] = {0.7,0.7,0.7};
//           //  glLightfv(GL_LIGHT0, GL_AMBIENT, ambient);
//           //  GLfloat specular[] = {1.0,1.0,1.0};
//           //  glLightfv(GL_LIGHT0, GL_SPECULAR, specular);
//           //  GLfloat diffuse[] = {1.0,1.0,1.0};
//           //  glLightfv(GL_LIGHT0, GL_DIFFUSE, diffuse);
//           //  
//           //  GLfloat direction[] = {-2.0,-2.0,-2.0};
//           //  glLightfv(GL_LIGHT0,GL_SPOT_DIRECTION,direction);
//           //  glLightf(GL_LIGHT0,GL_SPOT_CUTOFF,20);
//           //  
//           //  glTranslatef(2.5,2.5,2.5);
//           //  glScalef(0.3,0.3,0.3);
//           //  glRotatef(45, 0.0, 1.0, 0.0);
//           //  cube();    
//           //glPopMatrix(); 
//           //  
//
//    glPushMatrix();
//    glRotatef(angle[0], -1.0, 0.0, 1.0);
//    GLfloat light_pos[] = { 2.0,2.0,2.0, 1.0 };
//    glLightfv(GL_LIGHT0, GL_POSITION, light_pos);
//    GLfloat ambient[] = { 0.7,0.7,0.7 };
//    glLightfv(GL_LIGHT0, GL_AMBIENT, ambient);
//    GLfloat specular[] = { 1.0,1.0,1.0 };
//    glLightfv(GL_LIGHT0, GL_SPECULAR, specular);
//    GLfloat diffuse[] = { 1.0,1.0,1.0 };
//    glLightfv(GL_LIGHT0, GL_DIFFUSE, diffuse);
//
//    GLfloat direction[] = { -2.0,-2.0,-2.0 };
//    glLightfv(GL_LIGHT0, GL_SPOT_DIRECTION, direction);
//    glLightf(GL_LIGHT0, GL_SPOT_CUTOFF, 20);
//
//    glTranslatef(2.5, 2.5, 2.5);
//    glScalef(0.3, 0.3, 0.3);
//    glRotatef(45, 0.0, 1.0, 0.0);
//    cube();
//    glPopMatrix();
//
//    glPushMatrix();
//    glRotatef(angle[1], 1.0, 0.0, 1.0);
//    GLfloat light_pos1[] = { 2.0,2.0,2.0, 1.0 };
//    glLightfv(GL_LIGHT1, GL_POSITION, light_pos1);
//    GLfloat ambient1[] = { 0.2,0.2,0.2 };
//    glLightfv(GL_LIGHT1, GL_AMBIENT, ambient1);
//    GLfloat specular1[] = { 1.0,1.0,1.0 };
//    glLightfv(GL_LIGHT1, GL_SPECULAR, specular1);
//
//    GLfloat diffuse1[] = { 1.0,1.0,1.0 };
//    glLightfv(GL_LIGHT1, GL_DIFFUSE, diffuse1);
//
//    GLfloat direction1[] = { -2.0,-2.0,-2.0 };
//    glLightfv(GL_LIGHT1, GL_SPOT_DIRECTION, direction1);
//    glLightf(GL_LIGHT1, GL_SPOT_CUTOFF, 20);
//
//
//    glTranslatef(2.5, 2.5, 2.5);
//    glScalef(0.3, 0.3, 0.3);
//    glRotatef(45, 0.0, 1.0, 0.0);
//    cube();
//
//    glPopMatrix();
//    cube();
//    glutSwapBuffers();
//}
//
//void init() {
//    glClearColor(0.0, 0.0, 0.0, 0.0);
//    glEnable(GL_DEPTH_TEST);
//    // Exercise 2
//    glEnable(GL_LIGHTING);
//    glEnable(GL_LIGHT0);
//    // Exercise 7
//    glEnable(GL_LIGHT1);
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    glOrtho(-4.0, 4.0, -4.0, 4.0, 0.0, 10.0);
//}
//
//int main(int argc, char** argv) {
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
//    glutInitWindowSize(500, 500);
//    glutInitWindowPosition(0, 0);
//    glutCreateWindow("Lights");
//    glutDisplayFunc(display);
//    // Exercise 3
//  //  angle = 0;
//    // Exercise 7
//    angle[0] = 0;
//    angle[1] = 0;
//    // Exercise 3
//    glutIdleFunc(rotate);
//
//    init();
//    glutMainLoop();
//}