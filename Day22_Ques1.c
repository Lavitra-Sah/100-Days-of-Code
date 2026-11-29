/* Q43: Write a program to check if a number is a strong number. */
#include <stdio.h>
int main() 
{
    int n, orig, sum = 0;
    scanf("%d", &n);
    orig = n;
    while (n > 0) {
        int d = n % 10;
        int fact = 1;
        for (int i = 1; i <= d; i++) fact *= i;
        sum += fact;
        n /= 10;
    }
    if (sum == orig)
        printf("Strong number\n");
    else
        printf("Not strong number\n");
    return 0;
}