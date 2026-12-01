#include <stdio.h>
#include <ctype.h>
int main() {
char str[1000];
int spaces = 0, digits = 0, special = 0;
if (fgets(str, sizeof(str), stdin) != NULL) {
for (int i = 0; str[i] != '\0'; i++) {
if (str[i] == '\n') continue;        
if (str[i] == ' ') {
spaces++;
} else if (isdigit(str[i])) {
digits++;
} else if (!isalpha(str[i])) {
special++;
}
}
}
printf("Spaces=%d, Digits=%d, Special=%d\n", spaces, digits, special);
return 0;
}