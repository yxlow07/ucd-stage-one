#include <stdio.h>
#include <stdbool.h>

#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 100

int main1(void)
{
	int a[MAX_SIZE];
	int size, i;
	bool sorted = true;
	printf("Enter the array size:\n");
	scanf("%d", &size);
	printf("Enter %d integer values:\n", size);
	for (i = 0; i < size; i++)
	{
		scanf("%d", &a[i]);
	}

    for (i = 1; i < size; i++) {
        if (a[i] < a[i-1]) {
            sorted = false;
            break;
        }
    }

	
	if (sorted)
	{
		printf("Array is sorted\n");
	}
	else
	{
		printf("Array is not sorted\n");
	}

	return 0;
}

int main2(void)
{
	int n; 
    printf("Enter a value for k:\n");
    scanf("%d", &n);

    if (n == 0) {
        printf("Invalid input");
        return 1;
    }

    int a, b, c;
    a = 0, b = 1;

    for (int i = 0; i < n; i++) {
        if (i == 0) {
            printf("%d ", a);
        } else if (i == 1) {
            printf("%d ", b);
        } else {
            c = 2 * b + a;
            printf("%d ", c);
            a = b, b = c;
        }
    }

	return 0;
}

#include <stdio.h>
#include <stdbool.h>

int main(void)
{
	int sum = 0, cnt = 0, n;
    printf("Enter an integer value:\n");
    scanf("%d", &n);

    while (n >= 0) {
        sum += n;
        cnt++;
        printf("Enter an integer value:\n");
        scanf("%d", &n);
    }
    float mean = (float) sum / (float) cnt;
    if (cnt == 0) {
        mean = 0.0;
    }
    printf("The mean is %.1f", mean);

	return 0;
}

#include <stdio.h>
#include <stdbool.h>

int main4(void)
{
    int n, tmp;
    tmp = 0;
    int a[64];
	printf("Enter a value for n: \n");
    scanf("%d", &n);
    
    if (n < 0) {
        printf("Invalid input");
        return 1;
    }

    printf("%d in base 2 is ", n);

    if (n == 0) {
        printf("0");
        return 1;
    }

    for (int i = 0; i < 63; i++) {
        a[i] = 0;
    }

    for (int i = n; i != 0; i /= 2) {
        a[tmp++] = i % 2;
    }

    for (int i = tmp-1; i >= 0; i--) {
        printf("%d", a[i]);
    }

	return 0;
}


int main5(void)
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
