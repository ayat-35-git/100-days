#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    char ch;

    scanf("%s", name);

    fp = fopen(name, "r");

    if(fp == NULL)
    {
        printf("File does not exist");
    }
    else
    {
        printf("File exists\n");

        while((ch = fgetc(fp)) != EOF)
            printf("%c", ch);

        fclose(fp);
    }

    return 0;
}