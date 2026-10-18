#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int revenue[2][3];


	printf("--- Quarterly Revenue Entry ---\n");

	for (int i = 0; i < 2 ; i++) {
		for (int j = 0; j < 3; j++) {
			printf("Enter revenue for Branch %d, Month %d: \n", i+1,j+1);
			scanf("%d", &revenue[i][j]);
		}
	}


	printf("	--- Quarterly Revenue Report ---\n");

	printf("	Month 1		Month 2		Month 3\n");

	for (int i = 0; i < 2; i++) {
		if (i > 0) {
			printf("\n");
		}
		printf("Branch %d: ", i + 1);

		for (int j = 0; j < 3; j++) {
			
			printf("%d		",revenue[i][j]);
		}
	}

	printf("\n-----------------------------------------------\n");
}

