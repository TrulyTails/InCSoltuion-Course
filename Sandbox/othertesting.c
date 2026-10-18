#include<stdio.h>
int fakemain()
{
	// this is a double variable
	// that holds the depth of a layer
	// in the earth crust
	double strata = 67.89;
	// let us have a pointer defined
	// for this strata
	double* sptr;

	sptr = &strata;
	printf("The depth of the earth's layer/strata printed using both the variables:-> %f %13f\n", strata, *sptr);
	printf("The address where the strata is stored using both the variables :->%p %13p\n", sptr, &strata);
	// changing the content stored in strata
	strata = 78.90;
	printf("The updated strata is : %f\n", strata);


	// updating the value of strata using the pointer variable
	*sptr = 90.78;
	printf("The updated strata using the ptr variable is : %f \n", *sptr);
	// updating the value of strata using the pointer variable
	*sptr += 3;
	printf("The updated strata using the ptr variable is : %f \n", *sptr);
	// the original address stored in sptr
	printf("The original address stored in sptr and in &strata is %p %14p\n", sptr, &strata);
	// lets us update the address in sptr
	sptr += 10;
	printf("The updated address stored in sptr and in &strata is %p %14p\n", sptr, &strata);
	/*unsigned long long = 00000007F63FF730;
	double d;
	printf("The updated address stored in sptr and in &strata is %p %14f\n",sptr,hex_value);
	*/

	//strata now has the value that *sptr gave it.
	printf("%f", strata);
	return 0;
}
