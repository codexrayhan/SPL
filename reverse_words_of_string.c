
#include <stdio.h>
#include <string.h>

// Function to reverse a word within a given range
void reverse(char* begin, char* end) {
    char temp;
    while (begin < end) {
        temp = *begin;
        *begin++ = *end;
        *end-- = temp;
    }
}

// Function to reverse the words in a string
void reverseWords(char* s) {
    char* word_begin = NULL;
    char* temp = s;

    while (*temp) {
        if (*temp != ' ') {
            // If a valid character (not space), set word_begin
            if (word_begin == NULL) {
                word_begin = temp;
            }
        } else {
            // If space encountered, reverse the word
            if (word_begin) {
                reverse(word_begin, temp - 1);
                word_begin = NULL;
            }
        }
        temp++;
    }

    // Reverse the last word (if any)
    if (word_begin) {
        reverse(word_begin, temp - 1);
    }

    // Reverse the entire string
    reverse(s, temp - 1);
}

int main() {
    char s[100];
    printf("Enter a string: ");
    gets(s); // Note: gets() is deprecated, consider using fgets() instead

    reverseWords(s);

    printf("Reversed String: %s\n", s);
    return 0;
}
