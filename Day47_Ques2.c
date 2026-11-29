/* Q94: Find the longest word in a sentence. */
#include <stdio.h>
#include <string.h>
int main() 
{
    char str[1005], longest[1005] = "", curr[1005];
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[--len] = '\0';
    }

    int j = 0, maxLen = 0;
    for (int i = 0; i <= len; i++) {
        if (str[i] != ' ' && str[i] != '\0') {
            curr[j++] = str[i];
        } else {
            curr[j] = '\0';
            if (j > maxLen) {
                maxLen = j;
                strcpy(longest, curr);
            }
            j = 0;
        }
    }

    printf("%s\n", longest);

    return 0;
}