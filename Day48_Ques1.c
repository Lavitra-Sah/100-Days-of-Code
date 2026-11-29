/* Q95: Check if one string is a rotation of another. */
#include <stdio.h>
#include <string.h>
int main() 
{
    char s1[1005], s2[1005], doubled[2010];
    scanf("%s %s", s1, s2);

    if (strlen(s1) != strlen(s2)) {
        printf("Not rotation\n");
        return 0;
    }

    strcpy(doubled, s1);
    strcat(doubled, s1);

    if (strstr(doubled, s2) != NULL)
        printf("Rotation\n");
    else
        printf("Not rotation\n");

    return 0;
}