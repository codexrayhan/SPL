
#include <stdio.h>
#include <string.h>

// Function to toggle the case of each character
void toggleCase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            // Convert lowercase to uppercase
            str[i] = str[i] - 32;
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            // Convert uppercase to lowercase
            str[i] = str[i] + 32;
        }
    }
}

int main() {
    char input[100];
    printf("Enter a string: ");
    gets(input); // Note: gets() is deprecated, consider using fgets() instead

    toggleCase(input);

    printf("Toggled string: %s\n", input);
    return 0;
}
