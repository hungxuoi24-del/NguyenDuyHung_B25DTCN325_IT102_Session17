#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[300];
    char longest[100] = "";
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;   

    int i = 0, start = 0, len = strlen(str);

    while (i <= len) {
        if (str[i] == ' ' || str[i] == '\0') {
            int wordLen = i - start;

            if (wordLen > maxLen) {
                maxLen = wordLen;
                strncpy(longest, str + start, wordLen);
                longest[wordLen] = '\0';
            }

            start = i + 1; 
        }
        i++;
    }

    printf("Tu dai nhat: \"%s\"\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

