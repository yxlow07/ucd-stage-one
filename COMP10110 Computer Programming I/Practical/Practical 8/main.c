#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

#define ff(i,a,b) for (int i = a; i <= b; i++)
#define MAX_LEN 100

int main (void) {
    char msg[MAX_LEN];
	int k;
	
	/* read the string using fgets - at most MAX_LEN - 1
	   characters will be read; the null terminator is 
	   added to the end of the string */
	printf("Enter a string:\n");
	fgets(msg, MAX_LEN, stdin);

	/* read k */
	printf("Enter a value for k:\n");
	scanf("%d", &k);


    /** Write your code here **/
    ff(i,0,strlen(msg)) {
        if (k > 0) {
            if (islower(msg[i])) msg[i] = 'a' + (msg[i] - 'a' + k) % 26;
        } else
        // if (isupper(msg[i])) msg[i] = 'A' + (msg[i] - 'A' + k) % 26;
    }

	/* display output */
	printf("The encrypted message is: %s", msg);
	
	return 0;
}