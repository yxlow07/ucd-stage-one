#include <stdio.h>
#include <stdbool.h>

int main(void)
{
	int a, b;
	bool xor;

	/* Read values from the console */
	printf("Enter a value for a:\n");
	scanf("%d", &a);

	printf("Enter a value for b:\n");
	scanf("%d", &b);
	

	/** Write your code here - the variable xor should be assigned 
	    the value true if a XOR b is true, and false otherwise **/
    xor = a^b;

	/* Display result */ 
	printf("%d XOR %d is %d\n", a, b, xor);

	return 0;
}
