#include <stdio.h>



void demonstrateArrays() {
    const float PI = 3.14;
    int radii[3];
    static float area[3];
    char shapeName[3][35];
    int autoArr[3] = { 0,0,0 };
    static int staticArr[3] = { 0,0,0 };
    int i = 0; // iteration

    // shape names
    for (i = 0; i < 3; i++) {
        printf("Enter the name of shape #%d \n", i + 1);
        gets(shapeName[i]);
    };
    // radii
    for (i = 0; i < 3; i++) {
        printf("Enter radius for shape #%d \n",i+1);
        scanf_s("%d", &radii[i]);
        getchar();
    };


    // calculate
    for (i = 0; i < 3; i++) {
        area[i] = PI * radii[i] * radii[i];
    }

    //output putchar way
    //loop through each shape letter by letter
    // for loop to decide which shape to be on
    for (i = 0; i < 3; i++) {
        int j = 0;
        // while to loop through the shapes name
        while (shapeName[i][j] != '\0') {
            putchar(shapeName[i][j]);
            j++;
        }
        printf(" Area = %.2f\n", area[i]);
    }


    //static and auto arrways
    printf("\nArray demos\n");

    for (i = 0; i < 3; i++) {
        autoArr[i] = autoArr[i] + 1;
        printf("Auto Array position #%d: %d\n", i , autoArr[i]);
    };

    for (i = 0; i < 3; i++) {
        staticArr[i] = staticArr[i] + 1;
        printf("Static Array position #%d: %d\n",i ,staticArr[i]);
    };

    //outputs the normal way
    //for (i = 0; i < 3; i++) {
    //    printf("Shape #%d radius %d\n",i+1,radii[i]);
    //}
    printf("Press Enter to continue...\n");
    getchar();
    }





int main()
{
    // first call
    demonstrateArrays();
    // second call
     demonstrateArrays();
}

