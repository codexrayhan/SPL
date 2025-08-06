

#include <stdio.h>

int findGCD(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Function to calculate LCM
int findLCM(int a, int b) {
    return (a * b) / findGCD(a, b);
}

int main() {
    while (1) {
        int num1, num2;
        printf("Enter two positive integers (or enter 0 to exit): ");
        scanf("%d %d", &num1, &num2);

        if (num1 == 0 || num2 == 0)
            break;

        int gcd = findGCD(num1, num2);
        int lcm = findLCM(num1, num2);

        printf("GCD: %d\n", gcd);
        printf("LCM: %d\n", lcm);
    }

    return 0;
}
