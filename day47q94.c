#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main() {
char sentence[256];
printf("Enter a sentence: ");
if (fgets(sentence, sizeof(sentence), stdin) == NULL) {
return 1;
}
int max_len = 0, current_len = 0;
int max_start = 0, current_start = 0;
int len = strlen(sentence);
for (int i = 0; i <= len; i++) {
if (isalnum((unsigned char)sentence[i])) {
if (current_len == 0) {
current_start = i;
}
current_len++;
} else {
if (current_len > max_len) {
max_len = current_len;
max_start = current_start;
}
current_len = 0;
}
}
if (max_len > 0) {
printf("Longest word: %.*s\n", max_len, &sentence[max_start]);
printf("Length: %d\n", max_len);
} else {
printf("No words found.\n");
}
return 0;
}