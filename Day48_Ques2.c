/* Q96: Reverse each word in a sentence without changing the word order. */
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

    int start = 0;
    for (int i = 0; i <= len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            int l = start, r = i - 1;
            while (l < r) {
                char temp = str[l];
                str[l] = str[r];
                str[r] = temp;
                l++;
                r--;
            }
            start = i + 1;
        }
    }

    printf("%s\n", str);

    return 0;
}