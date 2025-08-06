
#include <stdio.h>
#include <string.h>

int main() {
    char s[1000], temp = 1, c = '*';
    int i, j, k = 0;

    printf("Enter the string: ");
    gets(s); // Note: gets() is deprecated, consider using fgets() instead

    // Replace all repeated characters with '*'
    for (i = 0; s[i]; i++) {
        if (!(s[i] == c)) {
            for (j = i + 1; s[j]; j++) {
                if (s[i] == s[j])
                    s[j] = c;
            }
        }
    }

    // Remove all '*' from the string
    for (i = 0; s[i]; i++) {
        s[i] = s[i + k];
        if (s[i] == c) {
            k++;
            i--;
        }
    }

    printf("String after removing all duplicates: %s\n", s);
    return 0;
}
