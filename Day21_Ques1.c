/* Q41: Write a program to swap the first and last digit of a number. */
#include <stdio.h>
int main() 
{
    int n;
    scanf("%d", &n);
    if (n < 10) {
        printf("%d\n", n);
        return 0;
    }
    int temp = n;
    int last = n % 10;
    int power = 1;
    while (temp >= 10) {
        temp /= 10;
        power *= 10;
    }
    int first = temp;
    int middle = (n % power) / 10;
    int swapped = last * power + middle * 10 + first;
    printf("%d\n", swapped);
    return 0;
}