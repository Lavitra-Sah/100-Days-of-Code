/* Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role. */
#include <stdio.h>
enum Role { ADMIN, USER, GUEST };
int main()
{
    int r;
    scanf("%d", &r);

    switch ((enum Role)r) {
        case ADMIN:
            printf("Welcome, Admin! Full access granted.\n");
            break;
        case USER:
            printf("Welcome, User! Standard access granted.\n");
            break;
        case GUEST:
            printf("Welcome, Guest! Limited access granted.\n");
            break;
    }

    return 0;
}