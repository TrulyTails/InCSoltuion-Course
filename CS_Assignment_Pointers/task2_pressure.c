#include <stdio.h>

int main()
{
	// the variable
	int rainfall[5] = {12,0,8,5,2};
	// pointer to the variable
	int* rainfallPtr = &rainfall[0];

	for (int i = 0; i < 5; i++) {
		// * outside parenthasese means value at
		// parenthasese does pointer arith by adding 4 bytes of memory giving the next location, * IN location
		printf("rainfall: %d mm\n", *(rainfallPtr + i));

	}

	return 0;
}

