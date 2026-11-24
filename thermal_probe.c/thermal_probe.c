#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	float current_temp;

	float temp_sensor;

	float *temp_ptr = &temp_sensor;

	//I tried to do input validation but it seems a lot harder in c than other languages..
		printf("Enter the liquid temperature in celcius: ");
		scanf("%f", &current_temp);

	temp_sensor = current_temp;

	printf("The memory address of the sensor: %p\n",&temp_ptr);

	printf("The value of the sensor: %.2f\n",*temp_ptr);

	printf("Updating the sensor via pointer...\n");
	*temp_ptr += 5;


	// could also use the pointer here as well, just wanted to "prove" the sensor variable itself was updated
	// via pointer
	//printf("The value of the sensor: %.2f\n", *temp_ptr);
	printf("New sensor variable value: %.2f\n", temp_sensor);

}

