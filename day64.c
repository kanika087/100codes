#include<stdio.h>
#include<string.h>

int main() {
    char s[1000];
    int lastIndex[256];
    int i, start = 0, maxLen = 0, len;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\r\n")] = '\0';

    for (i = 0; i < 256; i++) {
        lastIndex[i] = -1;
    }

    len = strlen(s);
    for (i = 0; i < len; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (lastIndex[ch] >= start) {
            start = lastIndex[ch] + 1;
        }
        lastIndex[ch] = i;
        if (i - start + 1 > maxLen) {
            maxLen = i - start + 1;
        }
    }

    printf("%d\n", maxLen);

    return 0;
}