/* Q92: Find the first repeating lowercase alphabet in a string. */
#include <stdio.h>
int main()
{
    char str[1005];
    fgets(str, sizeof(str), stdin);

    int seen[26] = {0};
    char ans = '\0';
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            int idx = str[i] - 'a';
            if (seen[idx]) {
                ans = str[i];
                break;
            }
            seen[idx] = 1;
        }
    }

    if (ans != '\0')
        printf("%c\n", ans);
    else
        printf("None\n");

    return 0;
}