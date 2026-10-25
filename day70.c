#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main() {
    char str[1000];
    int i, newWord = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\r\n")] = '\0';

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\t') {
            newWord = 1;
        } else {
            if (newWord) {
                str[i] = toupper((unsigned char)str[i]);
                newWord = 0;
            } else {
                str[i] = tolower((unsigned char)str[i]);
            }
        }
    }

    printf("%s\n", str);

    return 0;
}