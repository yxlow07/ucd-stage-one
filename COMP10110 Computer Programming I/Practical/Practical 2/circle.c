#include <stdio.h>
#include <math.h>

int main(void)
{
	double r, area, volume;

	/* Ask the user to input a radius */
	printf("Enter a radius:\n");
	scanf("%lf", &r);
	
	/** Write your code here **/
	area = M_PI * pow(r, 2.0);
    volume = 4.0 / 3.0 * M_PI * pow(r, 3.0);

    printf("The area is: %.2lf\n", area);
    printf("The volume is: %.2lf", volume);

	return 0;
}