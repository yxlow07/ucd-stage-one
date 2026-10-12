#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int mx = 100;
    int n, tmp;
    int b[mx];
    printf("Enter the number of elements: \n");
    scanf("%d", &n);
    if (n == 0) {
        printf("a[]: no values\nb[]: no values");
        return 1;
    }
    printf("Enter %d values: \n", n);
    int a[n];
    for (int i =0; i <= n-1; i++) {
        scanf("%d", &tmp);
        a[i] = tmp;
    }
    tmp = 0;
    printf("a[]: ");
    if (n == 0) {
        printf("no values");
    }
    for (int i = 0; i <= n-1; i++) {
        printf("%d ", a[i]);
        if (a[i] % 2 == 0 || a[i] % 3 == 0)  b[tmp++] = a[i];
    }
    printf("\nb[]: ");
    for (int i = 0; i < tmp; i++) {
        printf("%d ", b[i]);
    }
    if (tmp == 0) {
        printf("no values");
        return 1; 
    }
    return 0;
}
