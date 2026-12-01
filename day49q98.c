#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
char name[100];
int last_space = -1;
printf("Enter full name: ");
fgets(name, sizeof(name), stdin);
name[strcspn(name, "\n")] = '\0';
int len = strlen(name);
for (int i = len - 1; i >= 0; i--) {
if (name[i] == ' ') {
last_space = i;
break;
}
}
if (last_space == -1) {
printf("%s\n", name);
return 0;
}
for (int i = 0; i < last_space; i++) {
if ((i == 0 || name[i - 1] == ' ') && name[i] != ' ') {
printf("%c. ", toupper(name[i]));
}
}
printf("%s\n", &name[last_space + 1]);
return 0;
}