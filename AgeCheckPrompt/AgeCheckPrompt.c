// AgeCheckPrompt.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <stdio.h>

int main()
{
    int age = 0;

    printf("Please enter your age: ");
    scanf_s("%d", &age);

    if (age >= 21) {
        printf("You're old enough for the VIP lounge!");
    }
    else if (age < 21 && age >= 18) {
        printf("You're old enough to enter the venue.");
    }
    else {
        printf("You are not old enough to enter the venue.");
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
