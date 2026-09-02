#include <stdio.h>

int main()
{
    int a = 0;
    int b = 0;
    int c = 0;

    printf("Enter a number: ");
    scanf_s("%d", &a);
    printf("Enter a second number: ");
    scanf_s("%d", &b);

    c = a + b;

    printf("The sum of %d and %d is %d", a, b, c);


}

