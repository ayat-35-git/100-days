#include <stdio.h>

int main()
{
    FILE *fp;
    int num, sum = 0, count = 0;

    fp = fopen("numbers.txt", "r");

    while(fscanf(fp, "%d", &num) != EOF)
    {
        sum = sum + num;
        count++;
    }

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", (float)sum/count);

    fclose(fp);

    return 0;
}