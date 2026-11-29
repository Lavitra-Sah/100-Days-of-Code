/* Q9: Write a program to calculate simple and compound interest for given principal, rate, and time. */
#include <stdio.h>
int main() 
{
    double p, r, t;
    scanf("%lf %lf %lf", &p, &r, &t);
    double si = (p * r * t) / 100.0;
    double factor = 1.0 + r / 100.0;
    double power = 1.0;
    for (int i = 0; i < (int)t; i++) {
        power *= factor;
    }
    double ci = p * power - p;
    printf("Simple Interest=%.2f, Compound Interest=%.2f\n", si, ci);
    return 0;
}