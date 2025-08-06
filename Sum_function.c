
#include <stdio.h>


int findSum(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int n;
    printf("Enter the number of integers: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; ++i) {
        scanf("%d", &arr[i]);
    }


    int sumInFunction = findSum(arr, n);


    int sumInMain = 0;
    for (int i = 0; i < n; ++i) {
        sumInMain += arr[i];
    }

    printf("Sum In Function: %d\n", sumInFunction);
    printf("Sum In Main: %d\n", sumInMain);

    return 0;
}
