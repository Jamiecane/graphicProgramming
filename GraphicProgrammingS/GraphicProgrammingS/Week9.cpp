//#include <glut.h>
//
//int axis = 0;
//float theta[3];
//
//GLfloat corners[][3] = { {-1.0,-1.0,1.0},
//                        {-1.0,1.0,1.0},
//                        {1.0,1.0,1.0},
//                        {1.0,-1.0,1.0},
//                        {-1.0,-1.0,-1.0},
//                        {-1.0,1.0,-1.0},
//                        {1.0,1.0,-1.0},
//                        {1.0,-1.0,-1.0} };
//
//GLfloat normals[][3] = { {0.0,0.0,1.0},
//                        {1.0,0.0,0.0},
//                        {0.0,-1.0,0.0},
//                        {0.0,1.0,0.0},
//                        {0.0,0.0,-1.0},
//                        {-1.0,0.0,0.0} };
//
//typedef struct materialStruct {
//    GLfloat ambient[4];
//    GLfloat diffuse[4];
//    GLfloat specular[4];
//    GLfloat shininess;
//};
//
//materialStruct brassMaterial = {
//       { 0.33, 0.22, 0.03, 1.00 },
//       { 0.78, 0.57, 0.11, 1.00 },
//       { 0.99, 0.91, 0.81, 1.00 },
//       27.80 };
//
//materialStruct redPlasticMaterial = {
//       { 0.30, 0.00, 0.00, 1.00 },
//       { 0.60, 0.00, 0.00, 1.00 },
//       { 0.80, 0.60, 0.60, 1.00 },
//       32.00 };
//
//// Exercise 4
//materialStruct whiteShineyMaterial = {
//       { 1.00, 1.00, 1.00, 1.00 },
//       { 1.00, 1.00, 1.00, 1.00 },
//       { 1.00, 1.00, 1.00, 1.00 },
//       100.00 };
//
//materialStruct* currentMaterial;
//
//
//// Exercise 5
//typedef struct lightingStruct {
//    GLfloat ambient[4];
//    GLfloat diffuse[4];
//    GLfloat specular[4];
//};
//
//lightingStruct whiteLighting = {
//       { 0.00, 0.00, 0.00, 1.00},
//       { 1.00, 1.00, 1.00, 1.00},
//       { 1.00, 1.00, 1.00, 1.00} };
//
//GLfloat light0_pos[4] = { 0.90, 0.90, 2.25, 0.00 };
//
//lightingStruct* currentLighting;
//
//// Exercise 6
//lightingStruct colouredLighting = {
//       { 0.20, 0.00, 0.00, 1.00},
//       { 0.00, 1.00, 0.00, 1.00},
//       { 0.00, 0.00, 1.00, 1.00} };
//
//void initFog() {
//    glEnable(GL_FOG);
//    GLfloat fogColour[4] = { 0.5, 0.5, 0.5, 1.0 };
//    glFogi(GL_FOG_MODE, GL_EXP);
//    glFogfv(GL_FOG_COLOR, fogColour);
//    glFogf(GL_FOG_DENSITY, 0.75);
//    glFogf(GL_FOG_START, 1.0);
//    glFogf(GL_FOG_END, 5.0);
//}
//
//void setMaterial(materialStruct* materials) {
//    glMaterialfv(GL_FRONT_AND_BACK, GL_AMBIENT, materials->ambient);
//    glMaterialfv(GL_FRONT_AND_BACK, GL_DIFFUSE, materials->diffuse);
//    glMaterialfv(GL_FRONT_AND_BACK, GL_SPECULAR, materials->specular);
//    glMaterialf(GL_FRONT_AND_BACK, GL_SHININESS, materials->shininess);
//}
//
//// Exercise 5
//void setLighting(lightingStruct* lighting) {
//    glLightfv(GL_LIGHT0, GL_AMBIENT, lighting->ambient);
//    glLightfv(GL_LIGHT0, GL_DIFFUSE, lighting->diffuse);
//    glLightfv(GL_LIGHT0, GL_SPECULAR, lighting->specular);
//    glLightfv(GL_LIGHT0, GL_POSITION, light0_pos);
//}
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
//    glNormal3fv(normals[0]);
//    drawFace(0, 3, 2, 1);
//    glNormal3fv(normals[1]);
//    drawFace(2, 3, 7, 6);
//    glNormal3fv(normals[2]);
//    drawFace(0, 4, 7, 3);
//    glNormal3fv(normals[3]);
//    drawFace(1, 2, 6, 5);
//    glNormal3fv(normals[4]);
//    drawFace(4, 5, 6, 7);
//    glNormal3fv(normals[5]);
//    drawFace(0, 1, 5, 4);
//}
//
//void spinCube() {
//
//    // Exercise 1.1 
//    theta[axis] += 2;
//    if (theta[axis] > 360.0)
//        theta[axis] -= 360.0;
//
//    glutPostRedisplay();
//}
//
//void mouse(int btn, int state, int x, int y) {
//    if (btn == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
//        axis = 0;
//
//    // Exercise 1.2
//    if (btn == GLUT_MIDDLE_BUTTON && state == GLUT_DOWN)
//        axis = 1;
//    if (btn == GLUT_RIGHT_BUTTON && state == GLUT_DOWN)
//        axis = 2;
//}
//
//
//// Exercise 3
//void key(unsigned char k, int x, int y) {
//    switch (k) {
//    case '1': glutIdleFunc(NULL); break;
//    case '2': glutIdleFunc(spinCube); break;
//    case '3': currentMaterial = &redPlasticMaterial; break;
//        // Exercise 3
//    case '4': currentMaterial = &brassMaterial; break;
//        // Exercise 4
//    case '5': currentMaterial = &whiteShineyMaterial; break;
//        // Exercise 6
//    case '6': currentLighting = &whiteLighting; break;
//    case '7': currentLighting = &colouredLighting; break;
//
//    case 'q': exit(0); break;
//    }
//    setMaterial(currentMaterial);
//    // Exercise 6
//    setLighting(currentLighting);
//    glutPostRedisplay();
//}
//
//void display() {
//    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
//    glLoadIdentity();
//    gluLookAt(2.0, 2.0, 2.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0);
//    switch (axis) {
//    case 0:glRotatef(theta[0], 1.0, 0.0, 0.0); break;
//        // Exercise 1.3
//    case 1:glRotatef(theta[1], 0.0, 1.0, 0.0); break;
//    case 2:glRotatef(theta[2], 0.0, 0.0, 1.0); break;
//    }
//    cube();
//    glutSwapBuffers();
//}
//
//void init() {
//    glEnable(GL_DEPTH_TEST);
//    glEnable(GL_LIGHTING);
//    glEnable(GL_LIGHT0);
//    // Exercise 2
//    currentMaterial = &redPlasticMaterial;
//    setMaterial(currentMaterial);
//    // Exercise 5
//    currentLighting = &whiteLighting;
//    setLighting(currentLighting);
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    glOrtho(-4.0, 4.0, -4.0, 4.0, 0.0, 10.0);
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//}
//
//int main(int argc, char** argv) {
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
//    glutInitWindowSize(500, 500);
//    glutInitWindowPosition(0, 0);
//    glutCreateWindow("Materials");
//    glutDisplayFunc(display);
//    glutIdleFunc(spinCube);
//    glutMouseFunc(mouse);
//    // Exercise 3
//    glutKeyboardFunc(key);
//    //   initFog();
//    init();
//    glutMainLoop();
//}