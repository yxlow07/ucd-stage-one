#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    for (int i = 1; i <= 5; i++) {
        for (int j = 0; j <= 3; j++) {
            printf("%4d", i*7+j*3);
        }
        printf("\n");
    }
    return 0;
}
