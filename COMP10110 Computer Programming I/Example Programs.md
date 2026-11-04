https://www.online-ide.com/online_c_compiler
#### Converting string to integer
```c
#include <stdio.h>
#include <math.h>
#define MAX_LEN 100

int main()
{
    char num[MAX_LEN];
    scanf("%s", num);
    double val = 0; int idx = 0, decimal = 0; char ch = num[0];
    while (ch != '\0') {
        int digit = ch - '0';
        if (ch == '.') decimal = 1;
        if (decimal > 0) decimal++;
        if (digit <= 9 && digit >= 0) val = 10 * val + digit;
        ch = num[++idx];
    }
    if (num[0] == '-') val *= -1;
    printf("%lf", val /= pow(10, decimal-2));
    return 0;
}
```
#### Lexicographically Ordering 2 Strings
```c
#include <stdio.h>
#define MAX_LEN 100

int main()
{
    char a[MAX_LEN], b[MAX_LEN];
    scanf("%s %s", a, b);
    
    // Convert both strings to lowercase
    int ptr = 0;
    while (a[ptr] != '\0') {
        if (a[ptr] <= 'Z' && a[ptr] >= 'A') {
            a[ptr] += 'a' - 'A';
        }
        ptr++;
    }
    ptr = 0;
    while (b[ptr] != '\0') {
        if (b[ptr] <= 'Z' && b[ptr] >= 'A') {
            b[ptr] += 'a' - 'A';
        }
        ptr++;
    }
    
    ptr = 0;
    char ch1 = a[ptr], ch2 = b[ptr];
    
    // Loop to find the first character that's not the same
    while (ch1 != '\0' && ch2 != '\0' && ch1 == ch2) {
        ptr++;
        ch1 = a[ptr], ch2 = b[ptr];
    }
    
    if (ch1 < ch2) {
        printf("%s %s", a, b);
    } else if (ch2 < ch1) {
        printf("%s %s", b, a);
    } else {
        printf("%s == %s", a, b);
    }
    
    return 0;
}
```

#### Duplicating a file
```c
#include <stdio.h>
#define MAX_LEN 100

int main(void) {
	char line[MAX_LEN];
	FILE *fin = fopen("input.txt", "r");
	FILE *fout = fopen("output.txt", "w");
	
	if (fin == NULL || fout == NULL) return -1;
	
	while (fgets(line, MAX_LEN, fin) != NULL) fputs(line, fout);
	
	// Alternative by character
	char ch;
	while (ch = fgetc(fin) != EOF) fputc(ch, fout);
	
	fclose(fin); fclose(fout);
	return 0;
}
```