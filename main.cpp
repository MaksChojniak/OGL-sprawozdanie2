#include <GLFW/glfw3.h> 
#include<iostream> 
#include<cmath>

using namespace std;

#define M_PI 3.14159265359

void drawSphere(float R, int numTheta, int numPhi) {
    glBegin(GL_TRIANGLES);
    for (int i = 0; i < numTheta; ++i) {
        float theta1 = (i * 2.0 * M_PI) / numTheta;
        float theta2 = ((i + 1) * 2.0 * M_PI) / numTheta;
        for (int j = 0; j < numPhi; ++j) {
            float phi1 = (j * M_PI) / numPhi;
            float phi2 = ((j + 1) * M_PI) / numPhi;
            float x1 = R * sin(phi1) * cos(theta1);
            float y1 = R * sin(phi1) * sin(theta1);
            float z1 = R * cos(phi1);
            float x2 = R * sin(phi2) * cos(theta1);
            float y2 = R * sin(phi2) * sin(theta1);
            float z2 = R * cos(phi2);
            float x3 = R * sin(phi2) * cos(theta2);
            float y3 = R * sin(phi2) * sin(theta2);
            float z3 = R * cos(phi2);
            float x4 = R * sin(phi1) * cos(theta2);
            float y4 = R * sin(phi1) * sin(theta2);
            float z4 = R * cos(phi1);
            // Pierwszy tr jk t
            glNormal3f(x1, y1, z1);
            glVertex3f(x1, y1, z1);
            glNormal3f(x2, y2, z2);
            glVertex3f(x2, y2, z2);
            glNormal3f(x3, y3, z3);
            glVertex3f(x3, y3, z3);
            // Drugi tr jk t
            glNormal3f(x1, y1, z1);
            glVertex3f(x1, y1, z1);
            glNormal3f(x3, y3, z3);
            glVertex3f(x3, y3, z3);
            glNormal3f(x4, y4, z4);
            glVertex3f(x4, y4, z4);
        }
    }
    glEnd();
}



void display(float size) {
    glColor3d(1.0, 1.0, 1.0);

    glPushMatrix();
    drawSphere(2, 100, 100);
    glPopMatrix();
}


//const GLfloat light_ambient[] = { 0.25f, 0.25f, 0.25f, 1.0f };
//const GLfloat light_diffuse[] = { 1.0f, 1.0f, 1.0f, 1.0f };
//const GLfloat light_specular[] = { 1.0f, 1.0f, 1.0f, 1.0f };
//const GLfloat light_position[] = { 0.0f, 5.0f, 10.0f, 0.0f };

const GLfloat mat_ambient[] = { 0.7f, 0.7f, 0.7f, 1.0f };
const GLfloat mat_diffuse[] = { 0.8f, 0.8f, 0.8f, 1.0f };
const GLfloat mat_specular[] = { 1.0f, 1.0f, 1.0f, 1.0f };
const GLfloat high_shininess[] = { 100.0f };


void swiatlo_enable() {
    glEnable(GL_LIGHTING);
}

void swiatlo_disable() {
    glDisable(GL_LIGHTING);
}

GLfloat light_ambient1[] = { 0.25f, 0.25f, 0.25f, 1.0f };
GLfloat light_diffuse1[] = { 1.0f, 1.0f, 1.0f, 1.0f };
GLfloat light_specular1[] = { 1.0f, 1.0f, 1.0f, 1.0f };
const GLfloat light_position1[] = { 0.0f, 5.0f, -1.0f, 0.0f };
void swiatlo_kierunkowe_enable() {
    glLightfv(GL_LIGHT0, GL_AMBIENT, light_ambient1);
    glLightfv(GL_LIGHT0, GL_DIFFUSE, light_diffuse1);
    glLightfv(GL_LIGHT0, GL_SPECULAR, light_specular1);
    glLightfv(GL_LIGHT0, GL_POSITION, light_position1);

    glEnable(GL_LIGHT0);
}

void swiatlo_kierunkowe_disable() {
    glDisable(GL_LIGHT0);
}


const GLfloat light_ambient2[] = { 0.25f, 0.25f, 0.25f, 1.0f };
const GLfloat light_diffuse2[] = { 1.0f, 1.0f, 1.0f, 1.0f };
const GLfloat light_specular2[] = { 1.0f, 1.0f, 1.0f, 1.0f };
const GLfloat light_position2[] = { 0.0f, 5.0f, 10.0f, 1.0f };
const GLfloat light_direction2[] = { 0.0f, -5.0f, -10.0f };
GLfloat lp_p[] = { 0.0f, 0.0f, 0.0f };
void swiatlo_punktowe_enable() {
    const GLfloat light_position[] = { 0.0f + lp_p[0], 5.0f + lp_p[1], 10.0f + lp_p[2], 1.0f };

    glLightfv(GL_LIGHT1, GL_AMBIENT, light_ambient2);
    glLightfv(GL_LIGHT1, GL_DIFFUSE, light_diffuse2);
    glLightfv(GL_LIGHT1, GL_SPECULAR, light_specular2);
    glLightfv(GL_LIGHT1, GL_POSITION, light_position);
    glLightfv(GL_LIGHT1, GL_SPOT_DIRECTION, light_direction2);

    glEnable(GL_LIGHT1);
}

void swiatlo_punktowe_disable() {
    lp_p[0] = lp_p[1] = lp_p[2] = 0;
    glDisable(GL_LIGHT1);
}

const GLfloat light_ambient3[] = { 0.25f, 0.25f, 0.25f, 1.0f };
const GLfloat light_diffuse3[] = { 0.5f, 0.0f, 0.0f, 1.0f };
const GLfloat light_specular3[] = { 0.5f, 0.0, 0.0f, 1.0f };
const GLfloat light_position3[] = { 0.0f , 0.0f, -10.0f, 1.0f };
const GLfloat light_direction3[] = { 0.0f, 0.1f, 1.0f };
const GLfloat spot_angle = 7.0f;
const GLfloat spot_exponent = 15.0f;
GLfloat ld_p[] = { 0.0f, 0.0f, 0.0f };
void swiatlo_punktowe2_enable() {
    const GLfloat light_direction[] = { 0.0f + ld_p[0], 0.1f + ld_p[1], 1.0f + ld_p[2] };

    glLightfv(GL_LIGHT2, GL_AMBIENT, light_ambient3);
    glLightfv(GL_LIGHT2, GL_DIFFUSE, light_diffuse3);
    glLightfv(GL_LIGHT2, GL_SPECULAR, light_specular3);
    glLightfv(GL_LIGHT2, GL_POSITION, light_position3);
    glLightfv(GL_LIGHT2, GL_SPOT_DIRECTION, light_direction);
    glLightf(GL_LIGHT2, GL_SPOT_CUTOFF, spot_angle);
    glLightf(GL_LIGHT2, GL_SPOT_EXPONENT, spot_exponent);


    glEnable(GL_LIGHT2);
}

void swiatlo_punktowe2_disable() {
    glDisable(GL_LIGHT2);
}



void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods) {
    if (action == GLFW_PRESS) {
        switch (key) {
case GLFW_KEY_ESCAPE:
    glfwSetWindowShouldClose(window, GLFW_TRUE);
    break;
case GLFW_KEY_1:
    swiatlo_enable();
    break;
case GLFW_KEY_2:
    swiatlo_disable();
    break;

case GLFW_KEY_Q:
    swiatlo_kierunkowe_enable();
    break;
case GLFW_KEY_A:
    swiatlo_kierunkowe_disable();
    break;
case GLFW_KEY_R:
    light_ambient1[0] = 1.0f;
    light_ambient1[1] = 0.15f;
    light_ambient1[2] = 0.0f;
    light_ambient1[3] = 1.0f;

    swiatlo_kierunkowe_enable();
    break;
case GLFW_KEY_T:
    light_diffuse1[0] = 0;
    light_diffuse1[1] = 1;
    light_diffuse1[2] = 0;
    light_diffuse1[3] = 1;

    swiatlo_kierunkowe_enable();
    break;
case GLFW_KEY_Y:
    light_specular1[0] = 0.0f;
    light_specular1[1] = 0.0f;
    light_specular1[2] = 1.0f;
    light_specular1[3] = 1.0f;

    swiatlo_kierunkowe_enable();
    break;
case GLFW_KEY_U:
    light_ambient1[0] = 0.25f;
    light_ambient1[1] = 0.25f;
    light_ambient1[2] = 0.25f;
    light_ambient1[3] = 1.0f;

    light_diffuse1[0] = 1;
    light_diffuse1[1] = 1;
    light_diffuse1[2] = 1;
    light_diffuse1[3] = 1;

    light_specular1[0] = 1.0f;
    light_specular1[1] = 1.0f;
    light_specular1[2] = 1.0f;
    light_specular1[3] = 1.0f;

    swiatlo_kierunkowe_enable();
    break;


case GLFW_KEY_W:
    swiatlo_punktowe_enable();
    break;
case GLFW_KEY_S:
    swiatlo_punktowe_disable();
    break;
case GLFW_KEY_F:
    lp_p[0] += 5;
    swiatlo_punktowe_enable();
    break;
case GLFW_KEY_G:
    lp_p[0] -= 5;
    swiatlo_punktowe_enable();
    break;


case GLFW_KEY_E:
    swiatlo_punktowe2_enable();
    break;
case GLFW_KEY_D:
    swiatlo_punktowe2_disable();
    break;
case GLFW_KEY_V:
    ld_p[1] += 0.02;
    swiatlo_punktowe2_enable();
    break;
case GLFW_KEY_B:
    ld_p[1] -= 0.02;
    swiatlo_punktowe2_enable();
    break;
        }
    }
}


int main(void)
{
    GLFWwindow* window;

    if (!glfwInit())
        return -1;

    window = glfwCreateWindow(800, 600, "Przykladowe Okno GLFW", NULL, NULL);

    if (!window)
    {
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);

    glfwSetKeyCallback(window, key_callback);

    while (!glfwWindowShouldClose(window))
    {
        int width, height;
        glfwGetFramebufferSize(window, &width, &height);
        glViewport(0, 0, width, height);
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        glMatrixMode(GL_PROJECTION);
        glLoadIdentity();
        //glOrtho(-width / 2.0, width / 2.0, -height / 2.0, height / 2.0, -10.0, 10.0);
        glOrtho(-8.0, 8.0, -6.0, 6.0, -15.0, 15.0);

        glMatrixMode(GL_DEPTH_TEST);

        glMatrixMode(GL_MODELVIEW);

        float squareSize = static_cast<float>(std::min(width, height)) * 0.2f;

        display(squareSize);

        //glEnable(GL_CULL_FACE);
        glClearColor(1, 1, 1, 1);
        glfwSwapBuffers(window);

        glEnable(GL_NORMALIZE);
        glEnable(GL_COLOR_MATERIAL);

        //glEnable(GL_LIGHTING); //
        //glEnable(GL_LIGHT0); //

        //glLightfv(GL_LIGHT0, GL_AMBIENT, light_ambient);   //
        //glLightfv(GL_LIGHT0, GL_DIFFUSE, light_diffuse);   //
        //glLightfv(GL_LIGHT0, GL_SPECULAR, light_specular); //
        //glLightfv(GL_LIGHT0, GL_POSITION, light_position); //

        glMaterialfv(GL_FRONT, GL_AMBIENT, mat_ambient);
        glMaterialfv(GL_FRONT, GL_DIFFUSE, mat_diffuse);
        glMaterialfv(GL_FRONT, GL_SPECULAR, mat_specular);
        glMaterialfv(GL_FRONT, GL_SHININESS, high_shininess);

        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}
