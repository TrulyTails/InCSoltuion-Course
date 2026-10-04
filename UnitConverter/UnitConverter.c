#include <stdio.h>
#include <stdbool.h>

int main()
{
    float num1 = 0.0;

    //The names aren't really accurate to what they converte to/from.. 
    // I just wanted to store these numbers in a variable to use later.
    // conversion rate of km to ml 
    float miles = 0.621371;
    //conversion rate of dollars to eur
    float eur = 0.86;
    //conversion of kg to lbs
    float kg = 2.2;

    char conType; //conversion type
    bool task = false;
    char yn;

    do {
        printf("Which converesions do you need?\n");
        printf("1: Km - > Miles.\n");
        printf("2: Dollars - > Euros.\n");
        printf("3: Kg - > Pounds.\n");
        printf("Enter the corresponding number to continue\n");
        scanf_s(" %c", &conType,1);




        switch (conType) {

        case '1':        
            printf("Enter the amount of Kilometers you wish to see in Miles: \n");
            scanf_s("%f", &num1);
            printf("%.2fKm is %.2f miles\n",num1,(num1 * miles));
            task = true;
            break;



        case '2':
            printf("Enter the amount of Dollars you wish to convert to Euros: \n");
            scanf_s("%f", &num1);
            printf("$%.2f is %.2f Euros\n",num1,(num1 * eur));
            task = true;
            break;


        case '3': 
            printf("Enter the amount of Kilograms you have: \n");
            scanf_s("%f", &num1);
            printf("%.2fKg is %.2fLbs\n",num1,(num1 * kg)); 
            task = true;
            break;



        default:
            printf("Invalid input, try again");
            task = true;
            break;
        }

        printf("Would you like to do another Conversion? y/n: ");
        scanf_s(" %c", &yn,1);

        if (yn == 'y') {
            task = true;
        }
        else {
            task = false;
        }
        

    } while (task == true);
}

