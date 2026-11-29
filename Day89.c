/* Q139: Show that enums store integers by printing assigned values. */
#include <stdio.h>
enum Code { OK = 200, NOT_FOUND = 404, SERVER_ERROR = 500 };
int main() 
{
    printf("OK = %d\n", OK);
    printf("NOT_FOUND = %d\n", NOT_FOUND);
    printf("SERVER_ERROR = %d\n", SERVER_ERROR);

    return 0;
}