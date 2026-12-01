#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int age;

    scanf("%s", name);
    scanf("%d", &age);

    fp = fopen("info.txt", "w");

    fprintf(fp, "%s %d", name, age);

    fclose(fp);

    printf("Data written successfully");

    return 0;
}