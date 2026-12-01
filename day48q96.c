#include <stdio.h>
#include <string.h>
void reverseRange(char *begin, char *end) {
char temp;
while (begin < end) {
temp = *begin;
*begin++ = *end;
*end-- = temp;
}
}
void reverseEachWord(char *str) {
char *word_begin = NULL;
char *temp = str;
while (*temp) {
if ((word_begin == NULL) && (*temp != ' ')) {
word_begin = temp;
}
if (word_begin && ((*(temp + 1) == ' ') || (*(temp + 1) == '\0'))) {
reverseRange(word_begin, temp);
word_begin = NULL;
}
temp++;
}
}
int main() {
char str[100];
printf("Enter a sentence: ");
if (fgets(str, sizeof(str), stdin) != NULL) {
str[strcspn(str, "\n")] = '\0';
reverseEachWord(str);
printf("Output: %s\n", str);
}
return 0;
}