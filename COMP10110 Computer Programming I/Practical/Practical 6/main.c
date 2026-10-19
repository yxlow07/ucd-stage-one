#include <stdio.h>
#include <stdbool.h>

#define ff(i,a,b) for(int i=a;i<=b;i++)

int main(void) {
    FILE *fp;

    int rolls[6];

    ff(i,0,5) rolls[i] = 0;
    
    /* open file as an input file */
    fp = fopen("rolls.txt", "r"); 
    if (fp == NULL)
    {
        printf("Error opening file\n");
        return -1; 
    }

    int roll;

    while (fscanf(fp, "%d", &roll) == 1) {
        rolls[roll-1]++;
    }

    ff(i,0,5) {
        printf("%d: ");
        if (rolls[i] == 0) printf("no occurences");
        else {
            ff(i,0,rolls[i]-1) printf("*");
        }
        printf("\n");
    }
    

    return 0;
}