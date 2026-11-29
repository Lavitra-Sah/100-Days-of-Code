/* Q135: Assign explicit values starting from 10 and print them. */
#include <stdio.h>
enum Values { A = 10, B, C, D, E };
int main() 
{
    printf("%d %d %d %d %d\n", A, B, C, D, E);

    return 0;
}