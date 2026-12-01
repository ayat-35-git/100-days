#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
bool areRotations(const char *str1, const char *str2) {
size_t len1 = strlen(str1);
size_t len2 = strlen(str2);
if (len1 != len2) {
return false;
}
if (len1 == 0) {
return true;
}
char *temp = (char *)malloc((2 * len1 + 1) * sizeof(char));
if (temp == NULL) {
return false; 
}
strcpy(temp, str1);
strcat(temp, str1);
bool isRotation = (strstr(temp, str2) != NULL);
free(temp);
return isRotation;
}
int main() {
const char *s1 = "ABCD";
const char *s2 = "CDAB";
if (areRotations(s1, s2)) {
printf("\"%s\" is a rotation of \"%s\"\n", s2, s1);
} else {
printf("\"%s\" is NOT a rotation of \"%s\"\n", s2, s1);
}
return 0;
}