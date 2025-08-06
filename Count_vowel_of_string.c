#include <stdio.h>

int isVowel(char ch) {
    ch = tolower(ch); // Convert to lowercase for case-insensitive comparison
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

int countVowelsIterative(char str[]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; ++i) {
        if (isVowel(str[i])) {
            ++count;
        }
    }
    return count;
}

int main() {
    char input1[] = "My name is andy";
    char input2[] = "Are you READY yet?";

    printf("Number of vowels in \"%s\": %d\n", input1, countVowelsIterative(input1));
    printf("Number of vowels in \"%s\": %d\n", input2, countVowelsIterative(input2));

    return 0;
}

