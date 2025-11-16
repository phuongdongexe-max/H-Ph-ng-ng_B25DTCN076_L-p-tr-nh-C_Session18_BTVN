#include <stdio.h>
int found(int *arr, int size, int findNumber) {
	int i;
    for (i = 0; i < size; i++) {
        if (*(arr + i) == findNumber) {
            return i;
        }
    }
    return -1;
}
int main() {
    int numbers[] = {1, 2, 4, 5, 6, 7};
    int n = sizeof(numbers) / sizeof(numbers[0]);
    int findNumber = 7;
    int index = found(numbers, n, findNumber);
    if (index != -1) {
        printf("Tim duoc %d o vi tri: %d\n", findNumber, index + 1);
    } else {
        printf("Khong tim thay %d trong mang.\n", findNumber);
    }
    return 0;
}
