/* Q91: Remove all vowels from a string. */
#include <stdio.h>
int main() 
{
    char str[1005], res[1005];
    fgets(str, sizeof(str), stdin);

    int j = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u' &&
            ch != 'A' && ch != 'E' && ch != 'I' && ch != 'O' && ch != 'U') {
            res[j++] = ch;
        }
    }
    res[j] = '\0';

    printf("%s", res);

    return 0;
}