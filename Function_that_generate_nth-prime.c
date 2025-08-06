#include <stdio.h>
#include <stdbool.h>


bool IsPrime(int num) {
    if (num <= 1)
        return false;

    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0)
            return false;
    }
    return true;
}
int GenNthPrime(int N) {
    int primeCount = 0;
    int num = 2;

    while (primeCount < N) {
        if (IsPrime(num)) {
            primeCount++;
            if (primeCount == N)
                return num;
        }
        num++;
    }

    return -1;
}
int main() {
    int N;
    printf("Enter the value of N: ");
    scanf("%d", &N);

    int nthPrime = GenNthPrime(N);
    if (nthPrime != -1)
        printf("%dth Prime: %d\n", N, nthPrime);
    else
        printf("Error: Unable to find the %dth prime number.\n", N);

    return 0;
}



