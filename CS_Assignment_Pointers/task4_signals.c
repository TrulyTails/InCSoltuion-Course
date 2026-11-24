#include <stdio.h>


void analyzeWaves(double arr[], int size) {

	for (int i = 0; i < size; i++) {
		arr[i] *= 2;
		printf("New value: %.2f\n", arr[i]);
	}

}

int main()
{
	double waveLengths[] = {76.8, 91.5, 55, 21.6};
	double testArr[] = { 1,2,3,4,5 };

	int arrSize;
	arrSize = sizeof(waveLengths) / sizeof(waveLengths[0]);

	
	printf("Array size: %d\n", arrSize);


	analyzeWaves(waveLengths, arrSize);

	return 0;
}

