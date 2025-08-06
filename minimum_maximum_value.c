
#include <stdio.h>


void FindMinMax(int arr[], int size, int *min, int *max) {
    *min = arr[0];
    *max = arr[0];

    for (int i = 1; i < size; ++i) {
        if (arr[i] < *min)
            *min = arr[i];
        if (arr[i] > *max)
            *max = arr[i];
    }
}

int main() {
    int arr1[] = {157, -28, -37, 26, 10};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int min1, max1;

    FindMinMax(arr1, size1, &min1, &max1);
    printf("Minimum Value: %d\n", min1);
    printf("Maximum Value: %d\n\n", max1);

    int arr2[] = {12, 45, 1, 10, 5, 3, 22};
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int min2, max2;

    FindMinMax(arr2, size2, &min2, &max2);
    printf("Minimum Value: %d\n", min2);
    printf("Maximum Value: %d\n", max2);

    return 0;
}
