#include <stdio.h>
#include <string.h>
#include <stdbool.h>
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
    int n1 = strlen(str1), n2 = strlen(str2);

    for (int i = 0; i < MAX_LEN && i < n1+n2; i++) {
        if (i >= n1) {
            str1[i] = 
        }
    }
	

	/* display output */
	printf("The strings are now %s and %s\n", str1, str2);

	return 0;
}