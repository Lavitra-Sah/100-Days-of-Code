/* Q120: Write a program to take a string input. Change it to sentence case. */
#include <stdio.h>
#include <ctype.h>
int main() 
{
    char str[1005];
    fgets(str, sizeof(str), stdin);

    int newSentence = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha((unsigned char)str[i])) {
            if (newSentence) {
                str[i] = toupper((unsigned char)str[i]);
                newSentence = 0;
            } else {
                str[i] = tolower((unsigned char)str[i]);
            }
        } else if (str[i] == '.' || str[i] == '!' || str[i] == '?') {
            newSentence = 1;
        }
    }

    printf("%s", str);

    return 0;
}