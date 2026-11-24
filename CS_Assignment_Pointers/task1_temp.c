#include <stdio.h>

int main()
{
    float currentTemp = 25.5;
    float* currentTempPtr = &currentTemp;

    printf("The current temp is %.2f\n", *currentTempPtr);
    printf("The address is %p\n", currentTempPtr);
    printf("The address after pointer arithmatic is %p\n", ++currentTempPtr);
 return 0;
}

