#include <stdio.h>
#include <math.h>

int main(void) {
    int x = 1, y = 0, z = 2;

    printf("%d", !((z == 2) * z) || x && y);

    return 0;
}
