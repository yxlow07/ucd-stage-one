#include <stdio.h>
#include <stdbool.h>

int main(void)
{
	/* Declare variables */
	bool leap_year;
	int year;
	
	/* Read the year from the console */
	printf("Enter a year:\n");
	scanf("%d", &year);

    leap_year = ((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0);

	/* Display the output */
	if (leap_year)
	{
		printf("The year %d is a leap year\n", year);
	}
	else
	{
		printf("The year %d is not a leap year\n", year);
	}

	return 0;
}