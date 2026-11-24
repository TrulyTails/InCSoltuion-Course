#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void passByValue(int temp) {

	temp += 10;
// try to update the temp but fail because it only recieves a copy
}
void passByRef(int *tempPtr) {

	*tempPtr = 25;
// take the address of temp and succesfully update the equipments reading
}

int main()
{
	const int LAB_ID = 1001;

	const float GRAVITY = 9.81;
	const float *gravPtr = &GRAVITY;

	int temp = 3;
	float concentraition;



	float *chemPtr = &concentraition;
	*chemPtr = 8.5;

	//const pointer to non const data
	float * const sensorPtr = &concentraition;

	//const on const
	const int* const idPtr = &LAB_ID;

	printf("Enter the initial Lab Temp: ");
	scanf("%d",&temp);

	passByValue(temp);
	printf("Temp after Pass by val: %d\n",temp);
	
	passByRef(&temp);
	printf("Temp after Pass by ref: %d\n",temp);
	
	printf("Updating chemical concentration...\n");

	printf("New concentration: %.1f\n",*chemPtr);

	printf("Lab ID const %d",*idPtr);
}

