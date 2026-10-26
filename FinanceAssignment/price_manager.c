#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void swap(float *a, float*b) {
	float temp = *a;
	*a = *b;
	*b = temp;
}

int main(){

	float arr[5];
	float num;
	float searchElement;
	int length = sizeof(arr)/ sizeof(arr[0]);


for (int i = 0; i < 5; i++)
	{
	printf("Enter the #%d value ", i+1);
	scanf("%f",&num);
	arr[i] = num;
	}

printf("Unsorted\n");
for (int i = 0; i < length; i++)

{
	printf("%.2f ", arr[i]);
}
printf("\n");

//swapping
for (int i = 0; i < length - 1; i++)
{
	for (int j = 0; j < length - i - 1; j++)
	{
		if (arr[j] > arr[j + 1]) {
			swap(&arr[j], &arr[j + 1]);
	}
	}
}

printf("Sorted\n");
for (int i = 0; i < length; i++)
{
	printf("%.2f ", arr[i]);
}
printf("\n");


// search

printf("Enter a price to search for: ");
scanf("%f", &searchElement);

for (int i = 0; i < length; i++)
{
	if (arr[i]==searchElement) {
		printf("Element found at index %d\n", i);
	}
	printf("Element not found ");
}



}