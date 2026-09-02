// Chapter1Demo.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
  //  std::cout << "Hello World!\n";


	int age = 0;

	printf("Please enter your age ");
	scanf_s("%d", &age);

	if (age > 21)
		printf(" You're old enough to enter the VIP lounge");
	else if (age > 18)
		printf("You are old enough for the stage floor.");
	else
		printf("You are not old enoguh to enter the venue");
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
