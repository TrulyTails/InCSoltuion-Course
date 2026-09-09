#include <stdio.h>

int main()
{
    int pin = 1234;
    int input = 0;

    do {
        printf("Enter your pin: ");
        scanf_s("%d", &input);

        if (input != pin) {
            printf("Incorrect, please try again.\n");
        }
    } while (input != pin);

    printf("Log in Succesfull!\n");
}

