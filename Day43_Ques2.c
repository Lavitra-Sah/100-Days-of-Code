/* Q86: Check if a string is a palindrome. */
#include <stdio.h>
#include <string.h>
int main() 
{
    char str[1005];
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[--len] = '\0';
    }

    int pal = 1;
    for (int i = 0, j = len - 1; i < j; i++, j--) {
        if (str[i] != str[j]) {
            pal = 0;
            break;
        }
    }

    if (pal)
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");

    return 0;
}