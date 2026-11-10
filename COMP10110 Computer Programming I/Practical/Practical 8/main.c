#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

#define ff(i,a,b) for (int i = a; i <= a; i++)
#define MAX_LEN 500

int main (void) {
    char filename[MAX_LEN], sub[MAX_LEN];
	int count = 0;
	FILE *fp;

	/* read the substring using scanf; the null terminator is
	   added to the end of the string */
	printf("Enter the substring:\n");
	scanf("%s", sub);

	/* read the filename using scanf; the null terminator is
	   added to the end of the string */
	printf("Enter the filename:\n");
	scanf("%s", filename);

	/* open the file for input */
	fp = fopen(filename, "r");
	if (fp == NULL)
	{
		printf("Error opening file\n");
		return -1;
	}

    char str[MAX_LEN];

    int len = strlen(sub);
    /** Write your code here **/
    while (fscanf(fp, "%s", str) == 1) {
        count += (strncmp(str, sub, len) == 0);
    }

	/* close the file */
	fclose(fp);

	/* display output */
	printf("The substring %s occurs %d times\n", sub, count);

	return 0;
}