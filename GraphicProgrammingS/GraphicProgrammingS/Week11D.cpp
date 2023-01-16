//#include <glut.h>
//#include <stdlib.h>
//#include <stdio.h>
//#include "FileFunctions.h"
//
//
//
//
//GLUquadricObj* sphere, * cylinder;
//
//GLuint txtSphere;
//GLuint txtCylinder;
//
//BITMAPINFOHEADER bitmapInfoHeader;
//unsigned char* bitmapData;
//
//
//void display() {
//    glClear(GL_COLOR_BUFFER_BIT);
//    glBindTexture(GL_TEXTURE_2D, txtSphere);
//    gluSphere(sphere, 1.0, 50, 50);
//
//    glTranslatef(1.5, 1.0, 0.0);
//    glRotatef(90.0, 1.0, 0.0, 0.0);
//    glBindTexture(GL_TEXTURE_2D, txtCylinder);
//    gluCylinder(cylinder, 1.0, 1.0, 2.0, 50, 50);
//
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
//
//
//    glEnable(GL_TEXTURE_2D);
//    FileFunctions *func = new FileFunctions();
//
//    bitmapData = func->LoadBitmapFile("earth.bmp", &bitmapInfoHeader);
//    // Create a unique ID for a texture and assign it to txtVenus
//    glGenTextures(1, &txtSphere);
//    // Creates the texture object and sets it as the current OpenGL texture
//    glBindTexture(GL_TEXTURE_2D, txtSphere);
//    // Move texture from system memory to OpenGL texure memory
//    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, bitmapInfoHeader.biWidth, bitmapInfoHeader.biHeight, 0, GL_RGB, GL_UNSIGNED_BYTE, bitmapData);
//    // Define filtering options 
//    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
//    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
//    free(bitmapData);
//
//    sphere = gluNewQuadric();
//    gluQuadricDrawStyle(sphere, GLU_FILL);
//    gluQuadricTexture(sphere, GL_TRUE);
//
//    bitmapData = func->LoadBitmapFile("mars.bmp", &bitmapInfoHeader);
//    // Create a unique ID for a texture and assign it to txtVenus
//    glGenTextures(1, &txtCylinder);
//    // Creates the texture object and sets it as the current OpenGL texture
//    glBindTexture(GL_TEXTURE_2D, txtCylinder);
//    // Move texture from system memory to OpenGL texure memory
//    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, bitmapInfoHeader.biWidth, bitmapInfoHeader.biHeight, 0, GL_RGB, GL_UNSIGNED_BYTE, bitmapData);
//    // Define filtering options 
//    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
//    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
//    free(bitmapData);
//
//
//    cylinder = gluNewQuadric();
//    gluQuadricDrawStyle(cylinder, GLU_FILL);
//    gluQuadricTexture(cylinder, GL_TRUE);
//    delete func;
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



