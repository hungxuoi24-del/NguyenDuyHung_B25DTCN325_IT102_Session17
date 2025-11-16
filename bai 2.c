#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100];
    int choice;
    int i;

    printf("=== MENU ===\n");
    printf("1. Chuyen chuoi thanh CHU HOA\n");
    printf("2. Chuyen chuoi thanh chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);
    getchar();  

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    for (i = 0; i < strlen(str); i++) {
        if (choice == 1)
            str[i] = toupper(str[i]);   
        else if (choice == 2)
            str[i] = tolower(str[i]);  
    }

    if (choice == 1)
        printf("Chuoi sau khi chuyen sang CHU HOA: %s\n", str);
    else if (choice == 2)
        printf("Chuoi sau khi chuyen sang chu thuong: %s\n", str);
    else
        printf("Lua chon khong hop le!\n");

    return 0;
}

