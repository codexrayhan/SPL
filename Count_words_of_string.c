
#include <stdio.h>

int main() {
    char str[100];
    int i, words;

    // Input string from the user
    printf("Enter any string: ");
    gets(str);

    i = 0;
    words = 1; // Initialize word count to 1 (assuming at least one word)

    // Runs a loop until the end of the string
    while (str[i] != '\0') {
        // If the current character is a white space
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\t') {
            words++;
        }
        i++;
    }

    printf("Total number of words: %d\n", words);

    return 0;
}
