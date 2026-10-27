#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define ff(i,a,b) for (int i = a; i <= b; i++)
#define MAX_LEN 10

int main(void)
{
	char str1[MAX_LEN];
	char str2[MAX_LEN]; 


	/* read the first string */
	printf("Enter the first string:\n");
	scanf("%s", str1);

	/* read the second string */
	printf("Enter the second string:\n");
	scanf("%s", str2);
	
	
	/** Write your code here **/
    
	

	/* display output */
	printf("The strings are now %s%s and %s\n", str1, str2, str2);

	return 0;
}