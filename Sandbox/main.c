#include<stdio.h>
int main()
{
	// which gives the distance
	//to moon in km
	int distance = 3456435;
	// we are going to define a pointer
	int *p = &distance;
	// printing address
	printf("Address of the var distance is = %p \n", p);
	//printing value
	printf("The value stored in var 'distance' using ptr var p = %d \n", *p);
	return 0;
}