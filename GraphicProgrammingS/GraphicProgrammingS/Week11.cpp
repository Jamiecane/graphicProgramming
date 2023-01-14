//// Week11.cpp : Defines the entry point for the console application.
////
//
//#include <glut.h>
//int axis = 0;
//float theta[3];
//
//GLfloat corners[][3] = { {-1.0,-1.0,1.0},
//                        {-1.0,1.0,1.0},
//    // Exercise 4  was  {1.0,1.0,1.0},
//    {1.0,0.0,1.0},
//    {1.0,-1.0,1.0},
//    {-1.0,-1.0,-1.0},
//    {-1.0,1.0,-1.0},
//    // Exercise 4  was {1.0,1.0,-1.0},
//    {1.0,0.0,-1.0},
//    {1.0,-1.0,-1.0} };
//
//
//
//
//
//
//
//
//void drawFace(int a, int b, int c, int d) {
//    glBegin(GL_POLYGON);
//    // Exercise 3.3    
//    glTexCoord2f(0.0, 0.0);
//    glVertex3fv(corners[a]);
//    // glTexCoord2f(0.0,1.0);
//    glTexCoord2f(0.0, 0.25);
//    glVertex3fv(corners[b]);
//    // glTexCoord2f(1.0,1.0);
//    glTexCoord2f(0.25, 0.25);
//    glVertex3fv(corners[c]);
//    // glTexCoord2f(1.0,0.0);
//    glTexCoord2f(0.25, 0.0);
//    glVertex3fv(corners[d]);
//    glEnd();
//}
//
//
//void cube() {
//    drawFace(0, 3, 2, 1);
//    drawFace(2, 3, 7, 6);
//    drawFace(0, 4, 7, 3);
//    drawFace(1, 2, 6, 5);
//    drawFace(4, 5, 6, 7);
//    drawFace(0, 1, 5, 4);
//}
//
//void spinCube() {
//    theta[axis] += 2;
//    if (theta[axis] > 360.0)
//        theta[axis] -= 360.0;
//    glutPostRedisplay();
//}
//
//void mouse(int btn, int state, int x, int y) {
//    if (btn == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
//        axis = 0;
//    if (btn == GLUT_MIDDLE_BUTTON && state == GLUT_DOWN)
//        axis = 1;
//    if (btn == GLUT_RIGHT_BUTTON && state == GLUT_DOWN)
//        axis = 2;
//}
//
//void display(void) {
//    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//    gluLookAt(3.0, 3.0, 3.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0);
//    switch (axis) {
//    case 0:glRotatef(theta[0], 1.0, 0.0, 0.0); break;
//    case 1:glRotatef(theta[1], 0.0, 1.0, 0.0); break;
//    case 2:glRotatef(theta[2], 0.0, 0.0, 1.0); break;
//    }
//    cube();
//    glutSwapBuffers();
//}
//
//void init() {
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    glOrtho(-4.0, 4.0, -4.0, 4.0, 0.0, 10.0);
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//}
//
//int main(int argc, char* argv[]) {
//    GLubyte image[64][64][3];
//    int i, j, r, c;
//    for (i = 0; i < 64; i++) {
//        for (j = 0; j < 64; j++) {
//            // Exercise 3.1     was Ox08
//            c = ((((i & 0x04) == 0) ^ ((j & 0x04)) == 0)) * 255;
//            if (c == 255) {
//                image[i][j][0] = (GLubyte)255;
//                image[i][j][1] = (GLubyte)0;
//                image[i][j][2] = (GLubyte)0;
//            }
//            else {
//                image[i][j][0] = (GLubyte)0;
//                image[i][j][1] = (GLubyte)0;
//                image[i][j][2] = (GLubyte)255;
//            }
//        }
//    }
//
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
//    glutInitWindowSize(500, 500);
//    glutInitWindowPosition(0, 0);
//    glutCreateWindow("Textures");
//    glutDisplayFunc(display);
//    glutIdleFunc(spinCube);
//    glutMouseFunc(mouse);
//    glEnable(GL_DEPTH_TEST);
//    glEnable(GL_TEXTURE_2D);
//
//    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, 64, 64, 0, GL_RGB, GL_UNSIGNED_BYTE, image);
//    glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
//    glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
//
//    init();
//    glutMainLoop();
//}