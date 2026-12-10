#include <stdio.h>

enum Menu{
    SORT_READING,
    POINTER_DISCOVER,
    SAVE_FILE,
    READ_FILE,
    EXIT
        
};

struct Experiment {
    int numbers[10];
    char experimentName[50];
    int count;
};

int main()
{
    struct Experiment exp;
    int choice;
    const char* filename = "data.txt";


    printf("");


}



void bubbleSort(float arr[], int n) {

}

float calcAverage(float arr[], int n) {

}

void pointerDescovery(struct Experiment exp){

}

void saveFile(struct Experiment exp, const char *filename) {

}

void readFile(const char *filename) {

}
