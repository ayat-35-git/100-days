#include <stdio.h>
#include <string.h>
void reverseWithPointers(char *start) {
if (start == NULL || *start == '\0') return;
char *end = start + strlen(start) - 1;
while (start < end) {
char temp = *start;
*start++ = *end;
*end-- = temp;
}
}