/* Q33: Write a program to check if a number is an Armstrong number. */
#include <stdio.h>

int main() {
    int n, orig, digits = 0, sum = 0;
    scanf("%d", &n);
    orig = n;
    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        int d = temp % 10;
        int p = 1;
        for (int i = 0; i < digits; i++) {
            p *= d;
        }
        sum += p;
        temp /= 10;
    }
    if (sum == orig)
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");
    return 0;
}