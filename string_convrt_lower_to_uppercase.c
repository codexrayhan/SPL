#include <stdio.h>
#include <string.h>

// Function to convert lowercase string to uppercase
void convertToLowercase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            // Convert lowercase to uppercase
            str[i] = str[i] - 32;
        }
    }
}

int main() {
    char input[100];
    printf("Enter a lowercase string: ");
    gets(input); // Note: gets() is deprecated, consider using fgets() instead

    convertToLowercase(input);

    printf("Uppercase string: %s\n", input);
    return 0;
}

