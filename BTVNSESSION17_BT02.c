#include <stdio.h>
#include <string.h>
#define MAX 200

void inputString(char str[]);
void converseToUpper(char str[]);
void converseToLower(char str[]);

int main() {
    char myString[MAX];
    int choice;

    inputString(myString);

    printf("\n--- MENU ---\n");
    printf("1. In ra chuoi voi toan bo ky tu duoc chuyen thanh chu hoa\n");
    printf("2. In ra chuoi voi toan bo ky tu duoc chuyen thanh chu\n");
    printf("Nhap lua chon cua ban (1 hoac 2): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            converseToUpper(myString);
            printf("\nChuoi viet HOA: %s\n", myString);
            break;
        case 2:
            converseToLower(myString);
            printf("\nChuoi viet thuong: %s\n", myString);
            break;
        default:
            printf("\nLua chon khong hop le.\n");
    }

    return 0;
}

void inputString(char str[]) {
    printf("Nhap vao 1 chuoi bat ki: ");
    fgets(str, MAX, stdin);
    if (str[0] == '\n') {
        fgets(str, MAX, stdin);
    }
    str[strcspn(str, "\n")] = '\0';
}

void converseToUpper(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] -= 32;
        }
    }
}

void converseToLower(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] += 32;
        }
    }
}