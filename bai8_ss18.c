#include <stdio.h>
#include <string.h>
int main() {
    char inputString[100];
    char ReverseString[100];
    printf("Nhap vao chuoi: ");
    fgets(inputString, 100, stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    int len = strlen(inputString);
    char *ptr_input = inputString + len - 1;
    char *ptr_reverse = ReverseString;
    while (len > 0) {
        *ptr_reverse = *ptr_input;
        ptr_reverse++;
        ptr_input--;
        len--;
    }
    *ptr_reverse = '\0';
    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", ReverseString);
    return 0;
}
