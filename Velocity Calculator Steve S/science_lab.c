#include <stdio.h>

int main()
{
	char exp_name[50];
	float distance;
	float time;
	float velocity;
	
	float speed;
	int trial_cnt=0;
	int relational;


	printf("What is the name of your experiment? ");
	//Allows multiple words to be used in the name.
	fgets(exp_name, sizeof(exp_name), stdin);

	//VS doesn't let me use scanf it requires scanf_s
	printf("Enter the Distance (Meters): ");
	scanf_s("%f", &distance);

	printf("Enter the Time (Seconds): ");
	scanf_s("%f", &time);

	printf("Enter the Initial Velocity: ");
	scanf_s("%f", &velocity);




	
	speed = speed_calculation(distance, time);
	relational = distance > time;

	printf("-----INPUT-----\n\n\n");
	printf("EXPERIMENT NAME: %s \n", exp_name);
	printf("DISTANCE: %f \n", distance);
	printf("TIME: %f \n", time);
	printf("VELOCITY: %f \n", velocity);
	//update to a new velocity
	velocity += 2;
	printf("\n");
	printf("CALCULATED SPEED: %f m/s\n", speed);
	printf("VELOCITY UPDATED: %f \n\n", velocity);


	printf("RELATIONAL CHECK IS: %d \n", relational);

	//add 1 to trial count.
	trial_cnt++;

	printf("TRIAL COUNTER AFTER INCREMENT: %d\n", trial_cnt);


}

float speed_calculation(float d, int t) {
	return d / t;
}

