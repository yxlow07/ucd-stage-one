#include <stdio.h>
#define MAX_SIZE 100

void min_max(int arr[], int size, int *min, int *max);

int main(void)
{
    int a[MAX_SIZE];
    int n, i, mn, mx;
    
    /* read the array size */ 
    printf("Enter the array size:\n");
    scanf("%d", &n);

    /* read array values */
    printf("Enter %d integer values:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }


    /** Write your code here **/ 
    min_max(a, n, &mn, &mx);
    
    printf("The min value is: %d\nThe max value is: %d", mn, mx);
    return 0;
}

void min_max(int arr[], int size, int *min, int *max)
{
    /** Write your code here **/
    *min = 1e6, *max = -1e6;
    for (int i = 0; i < size; i++) {
        if (arr[i] < *min) *min = arr[i];
        if (arr[i] > *max) *max = arr[i];
    }
}

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX_LEN 100


/** Write your code here **/
void reverse(char input[], char reversed[]);
bool is_palindrome(char str[]);

int main(void)
{
    char s[MAX_LEN];

    /* read a string */
    printf("Enter a string:\n");
    scanf("%s", s);

    
    /** Write your code here **/
    if (is_palindrome(s)) printf("%s is a palindrome", s);
    else printf("%s is not a palindrome", s);

    return 0;
}


/** Write your code here **/
void reverse(char input[], char reversed[]) {
    int n = strlen(input);
    for (int i = 0; i < n; i++) {
        reversed[i] = input[n-i-1];
    }
}

bool is_palindrome(char str[]) {
    char r[MAX_LEN];
    reverse(str, r);
    return strcmp(r, str) == 0;
}

#include <stdio.h>
#define MAX_SIZE 100


/** Write your code here **/
void find_union(int a1[], int size1, int a2[], int size2, int result[], int *size);

int main(void)
{
    int arr1[MAX_SIZE];
    int arr2[MAX_SIZE];
    int result[MAX_SIZE] = {0};
    int size1, size2, i, sz;
    
    /* read the size of the first array */ 
    printf("Enter the size of the first array:\n");
    scanf("%d", &size1);

    /* read values into the first array */
    printf("Enter %d integer values:\n", size1);
    for (i = 0; i < size1; i++)
    {
        scanf("%d", &arr1[i]);
    }

    /* read the size of the second array */ 
    printf("Enter the size of the second array:\n");
    scanf("%d", &size2);

    /* read values into the second array */
    printf("Enter %d integer values:\n", size2);
    for (i = 0; i < size2; i++)
    {
        scanf("%d", &arr2[i]);
    }

    
    /** Write your code here **/
    find_union(arr1, size1, arr2, size2, result, &sz);
    
    printf("The union is: ");
    if (sz == 0) printf("empty");
    else {
        for (int j = 0; j < MAX_SIZE; j++) {
            if (result[j] > 0) printf("%d ", j);
        }
    }

    return 0;
}


/** Write your code here **/
void find_union(int a1[], int size1, int a2[], int size2, int result[], int *size) {
    *size = 0;
    for (int i = 0; i < size1; i++) if (a1[i] >= 0 && a1[i] <= 99) result[a1[i]] = 1, (*size)++;
    for (int i = 0; i < size2; i++) if (a2[i] >= 0 && a2[i] <= 99) result[a2[i]] = 1, (*size)++;
}

char get_last_char(char password[]) 
{
    char last = '\0'; int ptr = 0;
    while (password[ptr] != '\0') last = password[ptr++];
    return last;
}

bool is_special_char(char ch) 
{
    return (ch == '_' || ch == '@' || ch == '+' || ch == '!' || ch == '&');
}

int get_digit_sum(char password[]) 
{
    int sum = 0;
    for (int i = 0; password[i] != '\0'; i++) {
        if (password[i] <= '9' && password[i] >= '0') sum += (int) (password[i] - '0');
    }
    return sum;
}

bool check_valid_ending(char password[]) 
{
    char last = get_last_char(password);
    return (last >= 'a' && last <= 'z') || (last <= '9' && last >= '0');
}

bool contains_special_char(char password[])
{
    for (int i = 0; password[i] != '\0'; i++) {
        if (is_special_char(password[i])) return true;
    }
    return false;
}

bool check_valid_length(char password[])
{
    int i;
    for (i = 0; password[i] != '\0'; i++) {}
    return (i <= 16 && i >= 8);
}

bool validate_password(char password[])
{
    return check_valid_length(password) && contains_special_char(password) && check_valid_ending(password) && get_digit_sum(password) > 10;
}