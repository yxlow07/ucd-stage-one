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

```