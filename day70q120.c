#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[100];

    fgets(s, 100, stdin);

    for(int i = 0; s[i] != '\0'; i++)
        s[i] = tolower(s[i]);

    s[0] = toupper(s[0]);

    printf("%s", s);

    return 0;
}