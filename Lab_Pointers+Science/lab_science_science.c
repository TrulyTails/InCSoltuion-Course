#include <stdio.h>

int main()
{
	int temp[] = {20,22,25,19,21};

	int* temp_ptr = &temp;


	printf("Day 1. Starting value: %d at [%p]\n",*temp_ptr,temp_ptr);

	//day 2
	temp_ptr++;
	printf("Day 2. Value: %d at [%p]\n",*temp_ptr, temp_ptr);

	//add three for day 5
	temp_ptr += 3;
	printf("Day 5. Value: %d at [%p]\n",*temp_ptr, temp_ptr);

	//subtract 2 to go back to day 3
	temp_ptr -= 2;
	printf("Dat 3. Value: %d at [%p]\n",*temp_ptr, temp_ptr);

	// add 5 to current value
	*temp_ptr += 5;
	printf("Adding 5 to day 3.\n Given value: %d at [%p]\n",*temp_ptr, temp_ptr);

	//decrement
	temp_ptr--;
	printf("Day 2. Value: %d at [%p]\n",*temp_ptr, temp_ptr);


}

