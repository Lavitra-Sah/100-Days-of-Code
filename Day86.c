/* Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch. */
#include <stdio.h>
enum Menu { ADD = 1, SUBTRACT, MULTIPLY };
int main() 
{
    int choice, a, b;
    scanf("%d %d %d", &choice, &a, &b);

    switch ((enum Menu)choice) {
        case ADD:
            printf("%d\n", a + b);
            break;
        case SUBTRACT:
            printf("%d\n", a - b);
            break;
        case MULTIPLY:
            printf("%d\n", a * b);
            break;
    }

    return 0;
}