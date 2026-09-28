#include <stdio.h> 
#include <math.h> 
#define EPS 1e-10

int main(void)
{
	/* Declare variables */
	double a, b, c;         /* coefficients of the equation */
	double discriminant;    /* the discriminant: b^2 - 4ac */ 
	double r1, r2;          /* the values of the real roots */
	int num_real_roots;     /* the number of real roots */

	/* Get input from the user for coefficients a, b, and c */
	printf("Please enter the value for coefficient a:\n"); 
	scanf("%lf", &a);
	printf("Please enter the value for coefficient b:\n"); 
	scanf("%lf", &b);
	printf("Please enter the value for coefficient c:\n"); 
	scanf("%lf", &c);

	/* Find the roots */ 
	if (a == 0) /* a is 0 */
	{ 
		if (b == 0) /* b is 0 */
		{
			num_real_roots = 0;
			
		}
		else /* b is nonzero */
		{
		    num_real_roots = 1;
            r1 = (-c)/b;

		}
	}
	else /* a is nonzero */
	{
		discriminant = b * b - 4 * a * c; /* compute the discriminant */

		if (fabs(discriminant) < EPS) /* discriminant is 0 */ 
		{
		    num_real_roots = 1;
            r1 = -b/(2*a);
		    
		}
		else if (discriminant > 0) /* discriminant > 0 */
		{
		    num_real_roots = 2;
            r1 = (-b+sqrt(discriminant))/(2*a);
            r2 = (-b-sqrt(discriminant))/(2*a);
		}
		else /* discriminant < 0 */
		{	
            num_real_roots = 0;
		}
	} 

	/* Display output */
	printf("The number of real roots is %d\n", num_real_roots);

	if (num_real_roots > 0)
	{
		printf("The first root is %.5lf\n", r1);
	}

	if (num_real_roots == 2)
	{
		printf("The second root is %.5lf\n", r2);
	}

	return 0; 
}
