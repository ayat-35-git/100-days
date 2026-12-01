#include <stdio.h>
#include <ctype.h>
#include <string.h>
void printInitials(const char *name) {
int len = strlen(name); 
for (int i = 0; i < len; i++) {
if (name[i] != ' ' && (i == 0 || name[i - 1] == ' ')) {
printf("%c ", toupper((unsigned char)name[i]));
}
}
printf("\n");
}
int main() {
char name[100];
printf("Enter a full name: ");
if (fgets(name, sizeof(name), stdin) != NULL) {
name[strcspn(name, "\n")] = '\0';
printf("Initials: ");
printInitials(name);
}
return 0;
}