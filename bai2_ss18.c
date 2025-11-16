#include <stdio.h>
void swap(int *ptr_a, int *ptr_b) {
    int save;
    save = *ptr_a; 
    *ptr_a = *ptr_b;
    *ptr_b = save;
}

int main() {
    int a = 5;
    int b = 10;
    printf("Ban dau: \n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    swap(&a, &b);
    printf("Sau khi swap: \n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    return 0;
}
