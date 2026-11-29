#include<stdio.h>

int main() {
    char str[200];
    char temp;
    int i = 0, start, end;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {

        if (str[i] == ' ' || str[i] == '\n') {
            i++;
            continue;
        }

        start = i;

        while (str[i] != ' ' &&
               str[i] != '\0' &&
               str[i] != '\n') {
            i++;
        }

        end = i - 1;

        while (start < end) {
            temp = str[start];
            str[start] = str[end];
            str[end] = temp;

            start++;
            end--;
        }
    }

    printf("Result: %s", str);

    return 0;
}