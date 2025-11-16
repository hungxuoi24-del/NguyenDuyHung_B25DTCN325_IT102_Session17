#include <stdio.h>
#include <string.h>

int main() {
    char str1[200];
    char str2[100];
    int i, j;

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;

    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;

    i = strlen(str1);
    for (j = 0; str2[j] != '\0'; j++) {
        str1[i + j] = str2[j];
    }
    str1[i + j] = '\0'; 

    printf("Chuoi sau khi noi: %s\n", str1);

    return 0;
}

