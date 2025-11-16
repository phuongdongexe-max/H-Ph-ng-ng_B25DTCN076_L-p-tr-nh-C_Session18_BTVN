#include <stdio.h>
void update(int *arr, int newValue, int index) {
    *(arr + index) = newValue;
}
void printArray(int *arr, int size) {
	int i;
    for (i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
}

int main() {
    int numbers[] = {10, 20, 30, 40, 50};
    int n = 5;
    int newValue = 000000000000000;
    int pos = 2;
    printf("Ban dau: ");
    printArray(numbers, n);
    update(numbers, newValue, pos);
    printf("\nSau khi cap nhat: ", pos);
    printArray(numbers, n);
    return 0;
}
