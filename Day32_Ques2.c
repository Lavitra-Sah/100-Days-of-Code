/* Q64: Find the digit that occurs the most times in an integer number. */
#include <stdio.h>
int main() 
{
    long long num;
    scanf("%lld", &num);

    if (num < 0) num = -num;

    int freq[10] = {0};
    if (num == 0) {
        freq[0] = 1;
    } else {
        while (num > 0) {
            freq[num % 10]++;
            num /= 10;
        }
    }

    int maxDigit = 0;
    for (int d = 1; d < 10; d++) {
        if (freq[d] > freq[maxDigit]) {
            maxDigit = d;
        }
    }

    printf("%d\n", maxDigit);

    return 0;
}