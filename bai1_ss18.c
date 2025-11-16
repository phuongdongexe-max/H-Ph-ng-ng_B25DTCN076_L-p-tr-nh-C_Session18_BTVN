#include <stdio.h>

int main() {
    int n = 10; 
    int *ptr = &n;
    printf("-Cach 1: Khai bao binh thuong.\n");
    printf("Gia tri cua n: %d\n", n); 
    printf("Dia chi cua n: %p\n", &n); 
    printf("Cach 2: Dung con tro.\n");
    printf("Gia tri cua n: %d\n", *ptr); 
    printf("Dia chi cua n: %p\n", ptr); 
    return 0;
}
