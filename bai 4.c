#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char ch;
    int i, j = 0;

    // Nh?p chu?i
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;   // Xóa ký t? '\n'

    // Nh?p ký t? c?n xóa
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);

    // Xóa ký t?
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';  // K?t thúc chu?i m?i

    // In k?t qu?
    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, str);

    return 0;
}

