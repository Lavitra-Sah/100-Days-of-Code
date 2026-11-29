/* Q23: Write a program to calculate library fine based on late days as follows: First 5 days late: 2/day Next 5 days late: 4/day Next 20 days late: 6/day More than 30 days: Membership Cancelled. */
#include <stdio.h>
int main() 
{
    int days;
    scanf("%d", &days);
    if (days > 30) {
        printf("Membership Cancelled\n");
    } else if (days <= 5) {
        printf("Fine %d\n", days * 2);
    } else if (days <= 10) {
        printf("Fine %d\n", 5 * 2 + (days - 5) * 4);
    } else {
        printf("Fine %d\n", 5 * 2 + 5 * 4 + (days - 10) * 6);
    }
    return 0;
}