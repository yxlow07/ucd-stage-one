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

// #include <stdio.h>
// #include <math.h>

// int main(void)
// {
// 	double r, area, volume;

// 	/* Ask the user to input a radius */
// 	printf("Enter a radius:\n");
// 	scanf("%lf", &r);
	
// 	/** Write your code here **/
// 	area = M_PI * pow(r, 2.0);
//     volume = 4.0 / 3.0 * M_PI * pow(r, 3.0);

//     printf("The area is: %.2lf\n", area);
//     printf("The volume is: %.2lf", volume);

// 	return 0;
// }

// #include <stdio.h>
// #include <math.h>

// int main(void) {
//     double x1, y1, x2, y2, dist;
//     printf("Enter the x coordinate of the first point: \n");
//     scanf("%lf", &x1);

//     printf("Enter the y coordinate of the first point: \n");
//     scanf("%lf", &y1);

//     printf("Enter the x coordinate of the second point: \n");
//     scanf("%lf", &x2);

//     printf("Enter the y coordinate of the second point: \n");
//     scanf("%lf", &y2);

//     dist = sqrt(pow((x2-x1), 2) + pow((y2-y1), 2));

//     printf("The distance between the points (%.2lf, %.2lf) and (%.2lf, %.2lf) is %.4lf", x1, y1, x2, y2, dist);
// }

#include <stdio.h>

int main(void) {
    int secs, mins;
    printf("Enter the number of seconds: \n");
    scanf("%d", &secs);
    mins = secs / 60;
    secs %= 60;
    printf("Minutes: %d\nSeconds: %d", mins, secs);
}
