
#include <stdio.h>
#include <string.h>
int main() {
 char mainString[100], subString[100];
 int mainLength, subLength, i, j, found;
 printf("Main string: ");
 fgets(mainString, sizeof(mainString), stdin);
 mainString[strlen(mainString) - 1] = '\0';
 printf("Substring: ");
 fgets(subString, sizeof(subString), stdin);
 subString[strlen(subString) - 1] = '\0';
 mainLength = strlen(mainString);
 subLength = strlen(subString);
 for (i = 0; i <= mainLength - subLength; i++) {
 found = 1;
 for (j = 0; j < subLength; j++) {
 if (mainString[i + j] != subString[j]) {
 found = 0;
 break;
 }
 }
 if (found) {
 printf("Found\n");
 return 0;
 }
 }
 printf("Not Found\n");
 return 0;
}
