#include <glut.h>
#include <iostream>

//Scorpions body parts
GLUquadricObj* torso;
GLUquadricObj* tail[4];
GLUquadricObj* leg[1][3];

GLdouble cameraPos[3] = { 0.0, 2.0, 2.0 };

int xCentre;
int yCentre;

const float BASE_HEIGHT = 0.2;
const float LOWER_ARM_LENGTH = 1.5;
const float UPPER_ARM_LENGTH = 0.5;

float angle[4];
bool lowerArmDown = true;
bool upperArmDown = true;
bool thirdArmDown = true;

GLfloat corners[8][3] = { {-0.5,0.5,-0.5},{0.5,0.5,-0.5},
                        {0.5,-0.5,-0.5},{-0.5,-0.5,-0.5},
                        {-0.5,0.5,0.5},{0.5,0.5,0.5},
                        {0.5,-0.5,0.5},{-0.5,-0.5,0.5} };



void drawFace(int a, int b, int c, int d) {
    glBegin(GL_POLYGON);
    glVertex3fv(corners[a]);
    glVertex3fv(corners[b]);
    glVertex3fv(corners[c]);
    glVertex3fv(corners[d]);
    glEnd();
}

void arrayCube() {
    glColor3f(1.0, 1.0, 1.0);
    drawFace(0, 3, 2, 1);
    glColor3f(1.0, 1.0, 1.0);
    drawFace(3, 0, 4, 7);
    glColor3f(1.0, 1.0, 1.0);
    drawFace(2, 3, 7, 6);
    glColor3f(1.0, 1.0, 1.0);
    drawFace(1, 2, 6, 5);
    glColor3f(1.0, 1.0, 1.0);
    drawFace(4, 5, 6, 7);
    glColor3f(1.0, 1.0, 1.0);
    drawFace(5, 4, 0, 1);
}

void rotate() {
    angle[0] += 1.0;
    if (angle[0] > 360) angle[0] -= 360;

    if (lowerArmDown) angle[1] -= 0.2;
    else angle[1] += 0.2;

    if (angle[1] < 315) lowerArmDown = false;
    if (angle[1] > 360) lowerArmDown = true;

    if (upperArmDown) angle[2] -= 0.2;
    else angle[2] += 0.2;

    if (angle[2] < 270) upperArmDown = false;
    if (angle[2] > 315) upperArmDown = true;

    if (thirdArmDown) angle[3] -= 0.2;
    else angle[3] += 0.2;

    if (angle[3] < -45) thirdArmDown = false;
    if (angle[3] > 0) thirdArmDown = true;

    glutPostRedisplay();
}

void drawCube(float x, float y, float z, GLUquadricObj* outObj) {
    glPushMatrix();
    glScalef(x, y, z);
    outObj = gluNewQuadric();
    gluQuadricDrawStyle(outObj, GLU_FILL);
    gluQuadricNormals(outObj, GLU_SMOOTH);
    glutSolidCube(1.0);
    glPopMatrix();
}

//draw upper/lower arms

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
//torso 

void drawTorso() {

    drawCube(2.0, 0.4, 1.0, torso);
}

//drawRobot method

//void drawRobot() {
//
//    glRotatef(angle[0], 0.0, 1.0, 0.0);
//    drawTorso();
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
//    glPopMatrix();
//}

//Draws all segments of the tail
void drawTail() {

    glPushMatrix();

    glTranslatef(1.2, 0.5, 0.0);
    glRotatef(-45, 0.0, 0.0, 1.0);
    drawCube(0.5, 0.8, 0.5, tail[0]);
    glTranslatef(0.0, 0.5, 0.0);
    glRotatef(45, 0.0, 0.0, 1.0);
    drawCube(0.5, 0.5, 0.5, tail[1]);
    glTranslatef(-0.25, 0.5, 0.0); 
    glRotatef(45, 0.0, 0.0, 1.0);
    drawCube(0.5, 1.0, 0.5, tail[2]);
    glTranslatef(-0.25, 0.5, 0.0);
    glRotatef(45, 0.0, 0.0, 1.0);
    drawCube(0.5, 0.7, 0.5, tail[3]);

    glPopMatrix();
}

void drawLeg() {

    glPushMatrix();

    glTranslatef(0.0, 0.0, 0.6);
    //glRotatef(-45, 0.0, 0.0, 1.0);
    drawCube(0.3, 0.3, 0.3, leg[0][0]);
    glTranslatef(0.0, 0.3, 0.3);
    glRotatef(-45, 1, 0.0, 0.0);
    drawCube(0.3, 0.3, 0.7, leg[0][1]);
    glTranslatef(0.0, -0.2, 0.3);
    glRotatef(90, 1.0, 0.0, 0.0);
    drawCube(0.3, 0.3, 0.6, leg[0][2]);
    glTranslatef(0.0, -0.1, 0.45);
    glRotatef(30, 1.0, 0.0, 0.0);
    drawCube(0.3, 0.3, 0.6, leg[0][2]);

    glPopMatrix();

}

void drawScorpion() {
    //scorpion push
    glPushMatrix();

    //glRotatef(90, 0.0, 0.0, 1.0);
    drawTorso();
    drawTail();
    drawLeg();

    //scorpion pop
    glPopMatrix();
}



void mouseMove(int x_, int y_) {

    GLdouble deltaX = x_ - xCentre;
    GLdouble deltaY = y_ - yCentre;

    deltaX /= 100;
    deltaY /= 100;

    cameraPos[0] = deltaX;
    cameraPos[1] = deltaY;

  //  std::cout << "Camera Pos: " << deltaX << " " << deltaY << std::endl; 

}



void display() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    gluLookAt(cameraPos[0], cameraPos[1], cameraPos[2], 0.0, 0.0, 0.0, 0.0, 1.0, 0.0);
    drawScorpion();

    //light is rotating with object
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);
    GLfloat light_pos[] = { 5.0, 3.0, 1.0, 1.0 };
    glLightfv(GL_LIGHT0, GL_POSITION, light_pos);

    glutSwapBuffers();
}



void init() {
    glClearColor(0.0, 0.0, 0.0, 0.0);
    glEnable(GL_DEPTH_TEST);
    glColor3f(1.0, 1.0, 1.0); //optional
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glFrustum(-1.0, 1.0, -0.5, 1.2, 0.8, 10.0);
}

int main(int argc, char** argv) {
    angle[0] = 0;
    angle[1] = 360;
    angle[2] = 315;
    angle[3] = 0;

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(1000, 1000);
    glutInitWindowPosition(1000, 200);
    glutCreateWindow("Transformations");

    xCentre = glutGet(GLUT_WINDOW_WIDTH) / 2;
    yCentre = glutGet(GLUT_WINDOW_HEIGHT) / 2;

    glutDisplayFunc(display);
    init();
    glutIdleFunc(rotate);
    glutPassiveMotionFunc(mouseMove);
    glutMainLoop();
}