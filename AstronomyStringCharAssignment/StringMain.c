#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>


int main()
{
	// celestial object name
	char celObNam[50];
	char celDescription [100];
	char copyPart [20];
	char compareName [50];
	char numberStr [50];
	char strCombined [150];
	char memCopyBuf[20];

	char category;
	double numberValue;

	char* endPtr;


	printf("Enter the celstial object name: ");
	fgets(celObNam, sizeof(celObNam), stdin);




	printf("Enter description: ");
	fgets(celDescription, sizeof(celDescription), stdin);
	


	printf("Cetegory?: ");
	category = getchar();


	printf("Numberic string for distance: ");
	fgets(numberStr, sizeof(numberStr), stdin);



	printf("-------------------------------\n");


	//string length
	size_t len = strlen(celObNam);
	printf("Celstial Objects Name: %zu\n", len);
	
	//copy part
	strncpy(copyPart, celObNam, 5);
	printf("Fir 5 characters: %s\n",copyPart);

	//combine
	strncopy(strCombined, celObNam);
	strcat(strCombined, celDescription);
	printf("Name and Description: \n",strCombined);


	printf("-------------------------------\n");
	printf("Enter another name to compare to: ");
	fgets(compareName, sizeof(compareName), stdin);

	if (strcmp(celObNam, compareName) == 0)  {
		printf("Names are Identical!");
	}
	else {
		printf("Names are different");
	}
	printf("-------------------------------\n");

	//first space
	char* spacePtr = strchr(celDescription, ' ');
	if (spacePtr != NULL)
	{
		printf("First space at index: %td\n", spacePtr - celDescription);
	}
	else
	{
		printf("No space found.\n");
	}


	memcpy(memCopyBuf, celDescription, 5);


	printf("Toekns from description: \n");
	char* token = strtok(celDescription, " ");
	while (token != NULL) {
		printf("%s\n", token);
		token = strtok(NULL, " ");
	}

	printf("-------------------------------\n");

	numberValue = strtod(numberStr, &endPtr);
	printf("Number value: %f\n",numberValue);
	printf("Non-numeric part: %s\n", endPtr);

	printf("-------------------------------\n");

	printf("memcpy copied text: %s\n", memCopyBuf);




}

