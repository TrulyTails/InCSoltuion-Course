#include <stdio.h>

int main()
{
    char name[20];
    int age;
    int height;
    int weight;


    printf("Your name: ");
    scanf_s("%s", name, sizeof(name));

    printf("Your age: ");
    scanf_s("%d", &age);

    printf("Your height: ");
    scanf_s("%d", &height);
   
    printf("Your weight: ");
    scanf_s("%d", &weight);


    printf("-----Student Info-----\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Height: %dft\n", height);
    printf("Weight: %dlbs\n", weight);

    


}

