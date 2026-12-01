#include <stdio.h>
int main() {
char str[1000], target;
int count = 0;
scanf("%s", str);
scanf(" %c", &target); // Leading space skips leftover newline
for (int i = 0; str[i] != '\0'; i++) {
if (str[i] == target) {
count++;
}
}
printf("%d\n", count);
return 0;
}