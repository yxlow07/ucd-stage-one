#include <stdio.h>

int main(void)
{
	double temp_c, temp_f;

	/* Ask the user to input a temperature in Celsius */
	printf("Enter a temperature in Celsius:\n");
	scanf("%lf", &temp_c);


	/** Write your code here **/
    temp_f = 9.0 / 5.0 * temp_c + 32;

    printf("The temperature in Fahrenheit is: %.2f", temp_f);

	return 0;
}