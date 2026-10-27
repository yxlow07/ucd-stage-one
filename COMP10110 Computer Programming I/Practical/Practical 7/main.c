#include <stdio.h>
#include <string.h>
#define MAX_LEN 100
#define ff(i,a,b) for (int i = a; i <= b; i++)

int main1(void)
{
	char str[MAX_LEN];
	int n, len;

	/* read a string */
	printf("Enter a string:\n");
	scanf("%s", str);

	/* read the integer n */
	printf("Enter a value for n:\n");
	scanf("%d", &n);

    len = strlen(str);

    if (n < 0 || n >= len) {
        printf("Invalid index");
        return 1;
    }

    printf("The modified string is: ");


    /** Write your code here **/
    ff(i,0,len-n-1) printf("%c", str[i]);
	
	return 0;
}



#include <stdio.h>
#include <string.h>
#define MAX_LEN 100
#define ff(i,a,b) for (int i = a; i <= b; i++)

int main2(void)
{
	char str[MAX_LEN];

	/* read a string */
	printf("Enter a string:\n");
	scanf("%s", str);
	
	/** Write your code here **/
    int len = strlen(str);
    int letters = 0, digits = 0, others = 0;

    ff(i,0,len-1) {
        // is letter?
        int digit_check = str[i] - '0';
        int alphabet_check = str[i] - 'a';
        int alphabet_check_capital = str[i] - 'A';
        if (digit_check >= 0 && digit_check < 9) digits++;
        else if ((alphabet_check >= 0 && alphabet_check < 26) || (alphabet_check_capital >= 0 && alphabet_check_capital < 26)) letters++;
        else others++;
    }

    printf("Letters: %d\nDigits: %d\nOther: %d", letters, digits, others);	
	
	return 0;
}

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX_LEN 100
#define ff(i,a,b) for (int i = a; i <= b; i++)

int main3(void)
{
	char str[MAX_LEN];

	/* read a string */
	printf("Enter a string:\n");
	scanf("%s", str);
	
	/** Write your code here **/
    int len = strlen(str);
    int l = 0, r = len-1;
    bool check = true;

    while (l < r) {
        if (str[l] != str[r]) {
            check = false;
            break;
        }
        l++, r--;
    }

    if (!check) printf("%s is not a palindrome", str);
    else printf("%s is a palindrome", str);
	
	return 0;
}


#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX_LEN 100
#define ff(i,a,b) for (int i = a; i <= b; i++)

int main4(void)
{
	char str[MAX_LEN];

	/* read a string */
	printf("Enter a string:\n");
	scanf("%s", str);
	
	/** Write your code here **/
    char temp = str[0];
    int len = strlen(str);

    ff(i,1,len-1) {
        str[i-1] = str[i];
    }

    str[len-1] = temp;
    
    printf("The string is now %s\n", str);
	
	return 0;
}

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX_LEN 10

int main5(void)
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

    for (int i = 0; i < MAX_LEN-1 && i < n1+n2; i++) {
        if (i >= n1) {
            str1[i] = str2[i-n1];
        }
    }
	

	/* display output */
	printf("The strings are now %s and %s\n", str1, str2);

	return 0;
}