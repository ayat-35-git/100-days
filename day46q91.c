#include <stdio.h>
#include <string.h>
void removeVowels(char *str) {
int i = 0, j = 0;
while (str[i] != '\0') {
char ch = str[i];
if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u' &&
ch != 'A' && ch != 'E' && ch != 'I' && ch != 'O' && ch != 'U') {
str[j++] = ch;
}
i++;
}
str[j] = '\0';
}
int main() {
char str[100];
scanf("%99[^\n]", str); 
removeVowels(str);
printf("%s\n", str);
return 0;
}