// #include<stdio.h>

// int main(void) {
//     int x = 5, y = 4, z = 3;
//     float op = 1 / 2.0 * x;
//     printf("%f", op);
// }

// #include <stdio.h>

// int main(void)
// {
// 	double temp_c, temp_f;

// 	/* Ask the user to input a temperature in Celsius */
// 	printf("Enter a temperature in Celsius:\n");
// 	scanf("%lf", &temp_c);


// 	/** Write your code here **/
//     temp_f = 9.0 / 5.0 * temp_c + 32;

//     printf("The temperature in Fahrenheit is: %.2f", temp_f);

// 	return 0;
// }

#include <stdio.h>
#include <math.h>

int main(void)
{
	double r, area, volume;

	/* Ask the user to input a radius */
	printf("Enter a radius:\n");
	scanf("%lf", &r);

    area = M_PI * 2.0 * r;
    volume = 4.0 / 3.0 * M_PI * r 
	
	/** Write your code here **/
	

	return 0;
}

