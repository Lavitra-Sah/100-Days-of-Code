/* Q93: Check if two strings are anagrams of each other. */
#include <stdio.h>
#include <string.h>
int main() 
{
    char s1[1005], s2[1005];
    scanf("%s %s", s1, s2);

    if (strlen(s1) != strlen(s2)) {
        printf("Not anagrams\n");
        return 0;
    }

    int freq[256] = {0};
    for (int i = 0; s1[i] != '\0'; i++) {
        freq[(unsigned char)s1[i]]++;
        freq[(unsigned char)s2[i]]--;
    }

    for (int i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            printf("Not anagrams\n");
            return 0;
        }
    }

    printf("Anagrams\n");

    return 0;
}