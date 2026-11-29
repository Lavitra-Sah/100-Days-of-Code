/* Q124: Take two filenames from the user - a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc(). */
#include <stdio.h>
int main() 
{
    char srcName[100], destName[100];
    scanf("%99s %99s", srcName, destName);

    FILE *src = fopen(srcName, "r");
    FILE *dest = fopen(destName, "w");

    if (src != NULL && dest != NULL) {
        int ch;
        while ((ch = fgetc(src)) != EOF) {
            fputc(ch, dest);
        }
    }

    if (src != NULL) fclose(src);
    if (dest != NULL) fclose(dest);

    return 0;
}