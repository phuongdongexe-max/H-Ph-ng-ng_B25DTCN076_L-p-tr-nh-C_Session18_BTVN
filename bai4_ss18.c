#include <stdio.h>
void array(int *arr, int size) {
    printf("Cac phan tu trong mang la ");
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int n = 5;
    array(arr, n);
    return 0;
}
