#include <stdio.h>
char firstRepeatingLowercase(const char *str) {
int seen[26] = {0};
for (int i = 0; str[i] != '\0'; i++) {
if (str[i] >= 'a' && str[i] <= 'z') {
int index = str[i] - 'a';
if (seen[index] == 1) {
return str[i];
}
seen[index] = 1;
}
}
return '\0';
}
int main() {
char str[100];  
printf("Enter a string: ");
fgets(str, sizeof(str), stdin);
char result = firstRepeatingLowercase(str);
if (result != '\0') {
printf("First repeating lowercase alphabet: %c\n", result);
} else {
printf("No repeating lowercase alphabet found.\n");
}
return 0;
}