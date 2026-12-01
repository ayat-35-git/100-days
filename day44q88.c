#include <stdio.h>
#include <string.h>
int main() {
char str[1000];
if (fgets(str, sizeof(str), stdin) != NULL) {
str[strcspn(str, "\n")] = '\0';
for (int i = 0; str[i] != '\0'; i++) {
if (str[i] == ' ') {
str[i] = '-';
}
}
printf("%s\n", str);
}  
return 0;
}