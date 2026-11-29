/* Q123: Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines. */
#include <stdio.h>
#include <ctype.h>
int main() 
{
    char filename[100];
    scanf("%99s", filename);

    FILE *fp = fopen(filename, "r");
    if (fp != NULL) {
        int chars = 0, words = 0, lines = 0, inWord = 0;
        int ch;
        while ((ch = fgetc(fp)) != EOF) {
            chars++;
            if (ch == '\n') lines++;
            if (isspace(ch)) {
                inWord = 0;
            } else if (!inWord) {
                inWord = 1;
                words++;
            }
        }
        fclose(fp);
        printf("Characters=%d, Words=%d, Lines=%d\n", chars, words, lines);
    }

    return 0;
}