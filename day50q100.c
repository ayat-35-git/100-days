#include <stdio.h>
#include <string.h>
void printSubstrings(char str[]) {
int len = strlen(str);
for (int i = 0; i < len; i++) {
for (int j = i; j < len; j++) {
for (int k = i; k <= j; k++) {
printf("%c", str[k]);
}
printf("\n");
}
}
}
int main() {
char str[100]; 
printf("Enter a string: ");
scanf("%99s", str);
printf("All substrings:\n");
printSubstrings(str);
return 0;
}