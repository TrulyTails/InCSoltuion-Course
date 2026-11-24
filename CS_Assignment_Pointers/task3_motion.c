#include <stdio.h>


	// I just thought a level of abstraction would be fun.
	// It would be cool if I could "tag" different functions to add this at the begining of a system message.
	// aka; this function is a part of the system so append the system tag and add it to logs!
const char* sysMes() {
	return "[SYSTEM]:";
}

void startSensor() {
	printf("%s Sensor is now ACTIVE!\n",sysMes());
}

void stopSensor() {
	printf("%s Sensor is now INACTIVE.\n", sysMes());
}

int main()
{
	//create the function pointer; void type
	void(*startStopPtr)(void);

	//set the pointer to the sensor starting function
	startStopPtr = &startSensor;

	//call function pointer's function (start)
	startStopPtr();

	//set the pointer again to stop function
	startStopPtr = &stopSensor;

	//call again for updated functionality (stop)
	startStopPtr();

	return 0;
}

