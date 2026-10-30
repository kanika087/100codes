#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main() {
    FILE *fp;
    char filename[100];
    int ch, prev = ' ';
    int chars = 0, words = 0, lines = 0;

    printf("Enter filename: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File could not be opened!\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') {
            lines++;
        }
        if (!isspace(ch) && isspace(prev)) {
            words++;
        }
        prev = ch;
    }

    if (chars > 0 && prev != '\n') {
        lines++;
    }

    fclose(fp);

    printf("Characters: %d\n", chars);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}