#include <stdio.h>
#include <stdbool.h>

int main()
{
    int age = 0;
    int ticketCount =0;
    float basePrice = 7.25;
    float adjustedPrice = basePrice;

    //Different show types. (E)vening, (M)orning
    //Would be a wonderful use for java enums..
    char showType;


        printf("Let's get your ticket price!\n");
        printf("Please enter your age: ");
        scanf_s("%d", &age);

        printf("Select a show time: ");
        printf("Type e or E if it's en evening show ");
        scanf_s(" %c", &showType, 1);

        printf("Your age is %d and your show type is %c.\n", age, showType);

        printf("");

        if (age <= 12) {
            adjustedPrice = basePrice * 0.7; //makes 30% off
            printf("Under 12 Childrens discount applied!\n");
        }
        else if (age >= 60) {
            adjustedPrice = basePrice * 0.75; // makes 25% off
            printf("Older than 60, SR discount applied!\n");
        }

        if (showType == 'E' || showType == 'e') {
            adjustedPrice *= 1.1;
        }

        ticketCount++;
        printf("Final Ticket Price $%f.2\n", adjustedPrice);

}

