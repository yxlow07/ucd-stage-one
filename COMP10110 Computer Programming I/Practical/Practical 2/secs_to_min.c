#include <stdio.h>

int main(void) {
    int secs, mins;
    printf("Enter the number of seconds: \n");
    scanf("%d", &secs);
    mins = secs / 60;
    secs %= 60;
    printf("Minutes: %d\nSeconds: %d", mins, secs);
}