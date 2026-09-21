




// #include <stdio.h>
// #include <math.h>

// int main(void) {
//     double x1, y1, x2, y2, dist;
//     printf("Enter the x coordinate of the first point: \n");
//     scanf("%lf", &x1);

//     printf("Enter the y coordinate of the first point: \n");
//     scanf("%lf", &y1);

//     printf("Enter the x coordinate of the second point: \n");
//     scanf("%lf", &x2);

//     printf("Enter the y coordinate of the second point: \n");
//     scanf("%lf", &y2);

//     dist = sqrt(pow((x2-x1), 2) + pow((y2-y1), 2));

//     printf("The distance between the points (%.2lf, %.2lf) and (%.2lf, %.2lf) is %.4lf", x1, y1, x2, y2, dist);
// }

#include <stdio.h>

int main(void) {
    int secs, mins;
    printf("Enter the number of seconds: \n");
    scanf("%d", &secs);
    mins = secs / 60;
    secs %= 60;
    printf("Minutes: %d\nSeconds: %d", mins, secs);
}
