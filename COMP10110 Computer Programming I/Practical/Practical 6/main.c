#include <stdio.h>
#include <stdbool.h>
#define MAX_RECORDS 1000

#define ff(i,a,b) for(int i=a;i<=b;i++)

int main1(void) {
    int mark; char grade;
    printf("Enter the mark: \n");
    scanf("%d", &mark);

    if (mark >= 90 && mark <= 100) {
        grade = 'A';
    } else if (mark >= 80) {
        grade = 'B';
    } else if (mark >= 70) {
        grade = 'C';
    } else if (mark >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("A mark of %d corresponds to grade %c\n", mark, grade);

    return 0;
}

int main2(void) {
    printf("Enter the array size: \n");
    int n; scanf("%d", &n);

    printf("Enter %d integer values:\n", n);

    int arr[n];
    ff(i,0,n-1) scanf("%d", &arr[i]);

    bool found = false;

    ff(i,0,n-4) {
        if (arr[i] == arr[i+1] && arr[i] == arr[i+2] && arr[i] == arr[i+3]) {
            found = true;
            break;
        }
    }


    if (found) {
        printf("Array contains four consecutive equal values\n");
    } else {
        printf("Array does not contain four consecutive equal values\n");
    }


    return 0;
}

int main3(void) {
    printf("Enter the array size: \n");
    int n; scanf("%d", &n);

    printf("Enter %d integer values: \n", n);

    int arr[n];
    ff(i,0,n-1) scanf("%d", &arr[i]);

    int r=1;

    ff(i,1,n-1) {
        if (arr[i] != arr[i-1]) arr[r++] = arr[i];
    }

    printf("Modified array: ");

    ff(i,0,r-1) {
        printf("%d ", arr[i]);
    }

    return 0;
}

int main4(void) {
    FILE *fp;
    int target_city, target_day, city, day, count;
    double temp, min, max, sum, mean;

    /* read the target city and and day */
    printf("Enter the target city code:\n");
    scanf("%d", &target_city);

    printf("Enter the target day number:\n");
    scanf("%d", &target_day);
    
    /* open file as an input file */
    fp = fopen("temps.txt", "r"); 
    if (fp == NULL)
    {
        printf("Error opening file\n");
        return -1; 
    }

    // city code (int), day num (int), temp (double)

    bool found = false;

    min = 1000.0, max = -1000.0, sum = 0.0, count = 0;
    while (fscanf(fp, "%d %d %lf", &city, &day, &temp) == 3) {
        if (city == target_city && day == target_day) {
            found = true;
            sum += temp;
            if (temp < min) {
                min = temp;
            }
            if (temp > max) {
                max = temp;
            }
            count++;
        }
    }

    if (!found) {
        printf("No records");
    } else {
        mean = sum / (double) count;
        printf("min = %.2f\n", min);
        printf("max = %.2f\n", max);
        printf("mean = %.2f\n", mean);
        printf("count = %d", count);
    }

    return 0;
}

int main5(void) {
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