#include <stdio.h>
#include <stdbool.h>
char labName[] = "Science Central Lab";

void welcomeMessage() {
    printf("Welcome to %s!\n",labName);
}

float concentraition(float mass, float volume) {
    float con;
   return con = mass / volume;
}

int factorial(int n) {

    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main()
{
    static int operation_count = 0;
    bool run = true;

    welcomeMessage();

    while (run) {
        // 0 1 2 (3) 
        // 
        int op;

        printf("Select the calculation you'd like to perform: \n");
        printf("0: Calculate Concentration \n");
        printf("1: Run Temperature Check \n");
        printf("2: Probability Factorial \n");
        printf("3: To Exit \n");
        scanf_s("%d", &op);




        switch (op) {
            //con case
        case 0: {
            float m;
            float v;
            printf("Please enter the mass: ");
            scanf_s("%f", &m);
            printf("Please enter the volume: ");
            scanf_s("%f", &v);

            printf("Concentraition: %.2f g/L\n\n", concentraition(m, v));
            operation_count++;
            break;
        }
        //temp case
        case 1: {
            int sl;
            printf("Please enter the saftey limit: ");
            scanf_s("%d", &sl);

            printf("Starting heating process\n");
            int current_temp = 30;

                 do{
                     if(current_temp == 50) {
                         current_temp += 10;
                         continue;
                     }
                     // 2. Check against the safety limit
                     if (current_temp > sl) {
                         break;
                     }

                         // 3. Normal operation
                     printf("Current Temp: %d C\n", current_temp);
                     current_temp = current_temp + 10;

                 }while(true);
                 operation_count++;
            break;
        }
        //factorial case
        case 2: {
            int f;
            printf("Enter a number to calculate factorial: \n");
            scanf_s("%d", &f);
            printf("Factorial: %d \n\n", factorial(f));
            operation_count++;
            break;
        }
        //exit case
        case 3: {
            run = false;
            break;
        }

        } //end switch
    }
}
