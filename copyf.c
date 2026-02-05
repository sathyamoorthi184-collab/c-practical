#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main(int argc, char *argv[]) {
    FILE *src, *dest;
    char ch;
    int chars = 0, words = 0, lines = 0, inWord = 0;

    if (argc != 3) {
        printf("Usage: %s <source> <destination>\n", argv[0]);
        return 1;
    }

    src = fopen(argv[1], "r");
    dest = fopen(argv[2], "w");

    if (src == NULL || dest == NULL) {
        printf("Error opening files.\n");
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
        chars++;

        if (ch == '\n')
            lines++;

        if (isspace(ch))
            inWord = 0;
        else if (inWord == 0) {
            inWord = 1;
            words++;
        }
    }

    fprintf(dest, "\n\nTotal Characters: %d\n", chars);
    fprintf(dest, "Total Words: %d\n", words);
    fprintf(dest, "Total Lines: %d\n", lines);

    fclose(src);
    fclose(dest);

    printf("File copied successfully with statistics appended.\n");
    return 0;
}
