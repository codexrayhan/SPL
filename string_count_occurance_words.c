
#include <stdio.h>
#include <string.h>

// Function to count occurrences of a word in a string
int countOccurrences(char *str, char *word) {
    char *p;
    char *token;
    int count = 0;
    p = strtok(str, " "); // Split the string by spaces
    while (p != NULL) {
        token = p;
        if (strcmp(token, word) == 0) {
            count++; // Increment count if the word matches
        }
        p = strtok(NULL, " ");
    }
    return count;
}

int main() {
    char str[1000];
    char word[100];
    printf("Enter a string: ");
    gets(str); // Note: gets() is deprecated, consider using fgets() instead
    printf("Enter the word to search: ");
    gets(word);

    int occurrences = countOccurrences(str, word);
    printf("Occurrences of the word '%s': %d\n", word, occurrences);
    return 0;
}
