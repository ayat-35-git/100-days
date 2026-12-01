#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    fp = fopen("info.txt", "a");

    printf("Enter text: ");
    fgets(text, 100, stdin);

    fprintf(fp, "%s", text);

    fclose(fp);

    printf("Text appended");

    return 0;
}