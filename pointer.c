#include <stdio.h>

void printArrayReverse(int *arr, int size) {
    // Point to the last element of the array
    int *ptr = arr + size - 1;

    // Print elements in reverse order using pointer subtraction
    while (ptr >= arr) {
        printf("%d ", *ptr);
        ptr--;
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Array in reverse order: ");
    printArrayReverse(arr, size);

    return 0;
}
