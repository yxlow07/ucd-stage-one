#include <stdio.h>
#define ff(i,a,b) for (int i = a; i <= b; i++)

int main(void) {
    int sz = 4;
    ff(i,0,sz-1) {
        ff(j,0,i) printf("*");
        ff(j,i+1,sz-1) printf(" ");
        printf("\n");
    }
    ff(i,0,sz-2) {
        ff(j,0,i) printf(" ");
        ff(j,i,sz-2) printf("*");
        printf("\n");
    }
}