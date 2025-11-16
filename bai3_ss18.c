#include <stdio.h>
void total(int *ptrA, int *ptrB, int *ptrSum) {
    int sum = (*ptrA) + (*ptrB);
    *ptrSum = sum;
}

int main() {
    int a = 15;
    int b = 7;
    int result;
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    total(&a, &b, &result);
    printf("Tong cua %d va %d là: %d\n", a, b, result);
    return 0;
}
