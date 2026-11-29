/* Q5: Write a program to convert temperature from Celsius to Fahrenheit. */
#include <stdio.h>
int main() 
{
    double c;
    scanf("%lf", &c);
    printf("Fahrenheit=%.2f\n", (c * 9.0 / 5.0) + 32.0);
    return 0;
}