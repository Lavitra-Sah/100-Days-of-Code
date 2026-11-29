/* Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly. */
#include <stdio.h>
enum Status { SUCCESS, FAILURE, TIMEOUT };
int main() 
{
    int val;
    scanf("%d", &val);

    enum Status s = (enum Status)val;
    switch (s) {
        case SUCCESS:
            printf("Operation succeeded.\n");
            break;
        case FAILURE:
            printf("Operation failed.\n");
            break;
        case TIMEOUT:
            printf("Operation timed out.\n");
            break;
    }

    return 0;
}