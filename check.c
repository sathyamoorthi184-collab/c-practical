#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *f1, *f2;
    char ch1, ch2;
    int same = 1;

    if (argc != 3) {
        printf("Usage: %s <file1> <file2>\n", argv[0]);
        return 1;
    }

    f1 = fopen(argv[1], "r");
    f2 = fopen(argv[2], "r");

    if (f1 == NULL || f2 == NULL) {
        printf("Error opening files.\n");
        return 1;
    }

    while ((ch1 = fgetc(f1)) != EOF && (ch2 = fgetc(f2)) != EOF) {
        if (ch1 != ch2) {
            same = 0;
            break;
        }
    }

    if (same && (fgetc(f1) == EOF && fgetc(f2) == EOF)) {
        printf("Files are identical. Deleting %s\n", argv[2]);
        fclose(f1);
        fclose(f2);
        remove(argv[2]);
    } else {
        printf("Files are different.\n");
        fclose(f1);
        fclose(f2);
    }

    return 0;
}
