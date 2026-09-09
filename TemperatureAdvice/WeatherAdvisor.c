#include <stdio.h>

int main()
{
    int temp = 0;
    printf("Please enter the temperature in F :");
    scanf_s("%d", &temp);


    if (temp >= 90) {
        printf("Wather: Hot - Wear shorts, short sleeves, and apply sunscreen if you intend prolonged exposure.");
    }
    else if (temp >= 70) {
        printf("Weather: Warm - Wear loosely fitted clothes.");
    }
    else if (temp >= 50) {
        printf("Weather: Cool - Long pants and a medium jacket recomended.");
    }
    else { printf("Weather: Cold - Minmize exposed skin, wear layers if necessary."); }

}

