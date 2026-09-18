#include <stdio.h>

int main(void) {
    long double x = 0.1L, y = 0.2L, z;
    z = x + y;

    printf("x + y = %.20Lf\n", z);
    
    return 0;
}