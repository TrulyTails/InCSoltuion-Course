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
	celObNam[strcspn(celObNam, "\n")] = '\0';



	printf("Enter description: ");
	fgets(celDescription, sizeof(celDescription), stdin);
	celDescription[strcspn(celDescription, "\n")] = '\0';


	printf("Cetegory?: ");
	category = getchar();
	while (getchar() != '\n');


	printf("Numberic string for distance: ");
	fgets(numberStr, sizeof(numberStr), stdin);
	numberStr[strcspn(numberStr, "\n")] = '\0';



	printf("-------------------------------\n");


	//string length
	size_t len = strlen(celObNam);
	printf("Celstial Objects Name: %zu\n", len);
	
	//copy part
	strncpy(copyPart, celObNam, 5);
	copyPart[5] = '\0';
	printf("First 5 characters: %s\n",copyPart);

	//combine
	strcpy(strCombined, celObNam);
	strcat(strCombined, celDescription);
	printf("Name and Description: %s\n",strCombined);


	printf("-------------------------------\n");
	printf("Enter another name to compare to: ");
	fgets(compareName, sizeof(compareName), stdin);
	compareName[strcspn(compareName, "\n")] = '\0';

	if (strcmp(celObNam, compareName) == 0)  {
		printf("Names are Identical!\n");
	}
	else {
		printf("Names are different\n");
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
	memCopyBuf[5] = '\0';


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

	if (isalpha((unsigned char)category)) {
		printf("Category '%c' is alphabetic.\n",category);
	}
	else if (isdigit((unsigned char)category)) {
		printf("Categpry '%c' is numeric.\n", category);
	} else{
		printf("Categpry '%c' is neither alphabetic or numeric\n", category);
	}

	printf("Upper case char is: %c\n", toupper(category));
	printf("Lower case char is: %c\n", tolower(category));

	printf("Display using putchar: ");
	putchar(category);
	putchar('\n');

	return 0;


}

