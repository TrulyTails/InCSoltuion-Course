#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	// celestial object name
	char celObNam[50];
	char celDescription [100];
	char copyPart [20];
	char compareName [50];
	char numberStr [50];

	char category;
	double numberValue;

	char* endPtr;


	printf("Enter the celstial object name: \n");
	fgets(celObNam, 50, stdin);

//	printf("%s", CelObNam);



	printf("Enter description: \n");
	fgets(celDescription, 100, stdin);
	


	printf("Cetegory?: \n");
	getchar("%c", category);


	printf("Numberic string: \n");
	fgets(numberStr, 50, stdin);


	//string length
	size_t len = strnlen(celObNam);
	printf("Length %zu\n", len);



}

