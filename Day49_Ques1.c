/* Q97: Print the initials of a name. */
#include <stdio.h>
#include <string.h>
int main() 
{
    char name[1005];
    fgets(name, sizeof(name), stdin);

    int len = strlen(name);
    if (len > 0 && name[len - 1] == '\n') {
        name[--len] = '\0';
    }

    for (int i = 0; i < len; i++) {
        if (name[i] != ' ' && (i == 0 || name[i - 1] == ' ')) {
            printf("%c.", name[i]);
        }
    }
    printf("\n");

    return 0;
}