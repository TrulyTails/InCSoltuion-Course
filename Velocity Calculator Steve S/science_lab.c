#include <stdio.h>

int main()
{
	char exp_name[50];
	float distance;
	float time;
	float velocity;
	
	float speed;
	int trial_cnt;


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




	speed = distance / time;


	printf("EXPERIMENT NAME: %s \n", exp_name);
	printf("DISTANCE: %f \n", distance);
	printf("TIME: %f \n", time);
	printf("VELOCITY: %f \n", velocity);
	velocity += 2;
	printf("VELOCITY UPDATED: %f \n", velocity);
	printf("\n");
	printf("CALCULATED SPEED: %f m/s\n", speed);

	trial_cnt++;
	printf("TRIAL COUNTER AFTER INCREMENT %d", trial_cnt);


}

