#include <stdio.h>
#include <stdbool.h>
#include <math.h>
float forceCalc(float mass, float accel) {

    float force;
    return force = mass * accel;
}

float circleAreaCalc(float radius) {
    float area;
    const float PI = 3.14;

    return area = PI * (radius * radius);
}

void welcomeMessage() {
    printf("Welcome to the Basic Science Computation Toolkit!\n");
}

// probably incorrect
int factorial(int n) {
 
    if (n <=1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main()
{
    bool run = true;

    welcomeMessage();

    while (run) {
        // 0 1 2 (3) 
        // 
        int op;

        printf("Select the calculation you'd like to perform: \n");
        printf("0: For Force \n");
        printf("1: For Area Of A Circle \n");
        printf("2: For the Factorial \n");
        printf("3: To Exit \n");
        scanf_s("%d", &op);


        switch (op) {
        case 0: {
            float m;
            float a;
            printf("Please enter the mass: ");
            scanf_s("%f", &m);
            printf("Please enter the acceleration: ");
            scanf_s("%f", &a);
            printf("Force: %.2f Newtons\n\n", forceCalc(m, a));
            break;
        }

        case 1: {
            float r;
            printf("Please enter the radius: \n");
            scanf_s("%f", &r);

            printf("Area: %.2f \n\n", circleAreaCalc(r));
            break;
        }
        case 2: {
            int f;
            printf("Enter a number to calculate factorial: \n");
            scanf_s("%d",&f);
            printf("Factorial: %d \n\n",factorial(f));
            break;
        } 
        case 3: {
            run = false;
            break;
        }

        } //end switch

    }//end while

}//end main

