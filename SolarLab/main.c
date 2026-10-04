#include <stdio.h>
#include <stdbool.h>


int max_temp = 100;

void heater_log() {
    static int counter;
    counter++;
    printf("Booster has been used %d time(s)\n",counter);
}

int main()
{

    int current_temp = 0;

    printf("What is the starting temperature? \n");
        scanf_s("%d", &current_temp);

    do {
        printf("System online\n");
    }while(false);

    //time loop 1 to 1 ratio of seconds.
    for (int i = 0; i < 10; i++) {
        //skip 5th second
        if (i == 4) {
            printf("Low sun level dtected..\n");
            continue;
            //add anytime it's not 5th second
        }
        else {
            current_temp += 10;
            
        }

        if (current_temp > 90) {
            printf("WARNING CLOSE TO MAX TEMP %d*\n",current_temp);
            break;
        }

        printf("%d: %d*\n", i + 1, current_temp);
    }

        while (current_temp < max_temp) {
            int difference;
            printf("Enabling booster..\n");

            difference = max_temp - current_temp;

            //current_temp += difference;
                heater_log();
                current_temp++;
                printf("Temp: %d*\n", current_temp);

           
        }
        printf("Final Temp: %d*\n", current_temp);

    



}

