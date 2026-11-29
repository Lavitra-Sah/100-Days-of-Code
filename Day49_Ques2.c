/* Q98: Print initials of a name with the surname displayed in full. */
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

    int lastSpace = -1;
    for (int i = len - 1; i >= 0; i--) {
        if (name[i] == ' ') {
            lastSpace = i;
            break;
        }
    }

    for (int i = 0; i <= lastSpace; i++) {
        if (name[i] != ' ' && (i == 0 || name[i - 1] == ' ')) {
            printf("%c.", name[i]);
        }
    }

    if (lastSpace != -1) {
        if (lastSpace > 0) printf(" ");
        printf("%s", &name[lastSpace + 1]);
    } else {
        printf("%s", name);
    }
    printf("\n");

    return 0;
}