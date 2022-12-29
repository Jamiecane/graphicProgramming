//#include <glut.h>
//
//
//// Exercise 2.1
//GLUquadricObj* sphere;
//
//
//void display() {
//    glClear(GL_COLOR_BUFFER_BIT);
//
//
//    // Exercise 3.4
//    GLfloat light_pos[] = { 2.0, 0.0, -2.0, 1.0 };
//    // Exercise 4.3
//   // GLfloat light_pos[] = {2.0, 0.0, 2.0, 1.0};
//    glLightfv(GL_LIGHT0, GL_POSITION, light_pos);
//
//    // Exercise 2.3
//    // gluSphere(sphere, 1.0, 12, 12);
//    // Exercise 4.2
//    // glRotatef(-90,1.0,0.0,0.0);
//     // Exercise 4.1
//    //gluCylinder(sphere, 1.0, 1.0, 2.0, 12, 12);
//    // Exercise 4.3
//    // gluDisk(sphere, 1.0, 2.0, 12, 12);
//    // Exercise 5.1
//    glutSolidTeapot(2.0);
//    glFlush();
//}
//
//
//void init(void) {
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    glOrtho(-4.0, 4.0, -4.0, 4.0, 0.0, 10.0);
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//    // Exercise 2.2
//    sphere = gluNewQuadric();
//    // gluQuadricDrawStyle(sphere,GLU_LINE);
//    // Exercise 3.1
//    gluQuadricDrawStyle(sphere, GLU_FILL);
//    // Exercise 3.2
//    // gluQuadricNormals(sphere ,GLU_FLAT);
//    // Exercise 3.6
//    gluQuadricNormals(sphere, GLU_SMOOTH);
//
//    // Exercise 3.3
//    glEnable(GL_LIGHTING);
//    glEnable(GL_LIGHT0);
//
//
//}
//
//int main(int argc, char** argv) {
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB | GLUT_DEPTH);
//    glutInitWindowSize(500, 500);
//    glutInitWindowPosition(100, 100);
//    glutCreateWindow("Quadrics");
//    init();
//    glutDisplayFunc(display);
//    glutMainLoop();
//}
//
//
