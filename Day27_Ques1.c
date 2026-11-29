/* Q53: Write a program to print the following pattern:
*
***
*****
*******
*********
***********
*******
*****
***
*
*/
#include <stdio.h>
int main() 
{
    int rows[] = {1, 3, 5, 7, 9, 11, 7, 5, 3, 1};
    int n = 10;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < rows[i]; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}