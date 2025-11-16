#include <stdio.h>
void bubbleSort(int *arr, int size) {
	int i, j;
    for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - i - 1; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}
void printArray(int *arr, int size) {
	int i;
    for (i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
int main() {
    int numbers[] = {5, 2, 8, 1, 9, 4};
    int n = 6;
    printf("Mang ban dau: ");
    printArray(numbers, n);
    bubbleSort(numbers, n);
    printf("Mang khi duoc sap xep: ");
    printArray(numbers, n);
    return 0;
}
