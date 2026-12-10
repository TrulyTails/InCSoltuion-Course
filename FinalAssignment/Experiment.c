#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

enum Menu{
    SORT_READING = 1,
    POINTER_DISCOVER =2 ,
    SAVE_FILE = 3,
    READ_FILE = 4,
    EXIT = 5
        
};

struct Experiment {
    float readings[10];
    char name[50];
    int count;
};

void bubbleSort(float arr[], int n);
float calcAverage(float arr[], int n);
void pointerDescovery(struct Experiment exp);
void saveFile(struct Experiment exp, const char* filename);
void readFile(const char* filename);

int main()
{
    const MAX_READINGS = 10;

    struct Experiment exp;
    int choice;
    const char* filename = "data.txt";


    printf("Enter the name of the Experiment: ");
    fgets(exp.name, sizeof(exp.name), stdin);
    exp.name[strcspn(exp.name, "\n")] = 0;

    do {
        printf("Enter the number of readings (max 10): ");
        //set the count of the struct
        scanf("%d",&exp.count);
        //misinput handling! less than 0 or higher than max 10
        if (exp.count < 1 || exp.count > MAX_READINGS) {
            printf("Please enter a number between 1 and 10\n");
        }
    } while (exp.count < 1 || exp.count > MAX_READINGS);


    //use count, input set each count item
    for (int i = 0; i < exp.count; i++) {
        printf("Enter value #%d: ", i + 1);
        scanf("%f", &exp.readings[i]);
    }


    //menu selection
    do {
        printf("\n--- Lab Analyzer Menu --- \n");
        printf("1. Sort Readings\n");
        printf("2. Pointer Discovery\n");
        printf("3. Save To File\n");
        printf("4. Read From File\n");
        printf("5. Exit Program\n");
        printf("Select an option: ");
        scanf("%d", &choice);

        switch(choice) {
        case SORT_READING:
            bubbleSort(exp.readings, exp.count);
            printf("Sorted readings\n");
            printf("Sorted List: ");
            //todo: make this it's own function
            for (int i = 0; i < exp.count; i++) {
                printf("%.2f", exp.readings[i]);
                if (i < exp.count - 1) {
                    printf(", ");
                }
            }
            //
            printf("\n Average Reading: %f\n", calcAverage(exp.readings, exp.count));
            break;

        case POINTER_DISCOVER:
            pointerDescovery(exp);
            break;

        case SAVE_FILE:
            saveFile(exp, filename);
            break;

        case READ_FILE:
            readFile(filename);
            break;

        case EXIT:
            printf("Exiting program....\n");
            break;

        default:
            printf("Invalid input. Enter a number 1-5.\n");
        }

    } while (choice != EXIT);


    return 0;
}



void bubbleSort(float arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                float temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

float calcAverage(float arr[], int n) {
    float sum = 0.0f;
    float avg = 0.0f;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    if (n > 0) {
    avg = sum / n;
    }
   return avg;
}

void pointerDescovery(struct Experiment exp){
    float* ptr = exp.readings;

    printf("\n--- Pointer Memory Map ---\n");
    for (int i = 0; i < exp.count; i++) {
        printf("Value: %.2f | Address: %p\n", *(ptr + i), (void*)(ptr + i));
    }

    printf("\nManual Navigation Demo:\n");
    printf("Start Point:        %.2f\n", *ptr);

    if (exp.count > 1) {
        ptr++; 
        printf("After ptr++ (Next): %.2f\n", *ptr);

        ptr--; 
        printf("After ptr-- (Back): %.2f\n", *ptr);
    }
    else {
        printf("(Enter at least 2 readings to demo ptr++ and ptr--)\n");
    }
}

void saveFile(struct Experiment exp, const char *filename) {
    FILE* file = fopen(filename, "w");
    if (file == NULL) {
        printf("Error: Could not open %s for writing.\n", filename);
        return;
    }

    fprintf(file, "=== Experiment Report: %s ===\n", exp.name);
    for (int i = 0; i < exp.count; i++) {
        fprintf(file, "Reading %d: %.2f\n", i + 1, exp.readings[i]);
    }
    fprintf(file, "Average:   %.2f\n", calcAverage(exp.readings, exp.count));
    fprintf(file, "--------------------------------\n");

    fclose(file);
    printf("Data saved to %s.\n", filename);
}

void readFile(const char *filename) {
    FILE* file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error: Could not open %s for reading. Save data first.\n", filename);
        return;
    }

    char buffer[256];
    printf("\n--- File Contents ---\n");
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);
}
