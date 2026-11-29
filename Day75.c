/* Q125: Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content. */
#include <stdio.h>
int main() 
{
    char filename[100], text[1005];
    scanf("%99s", filename);
    getchar();
    fgets(text, sizeof(text), stdin);

    FILE *fp = fopen(filename, "a");
    if (fp != NULL) {
        fputs(text, fp);
        fclose(fp);
    }

    return 0;
}