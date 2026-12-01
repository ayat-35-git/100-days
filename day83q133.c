#include <stdio.h>

enum Month
{
    JAN = 1, FEB, MAR, APR, MAY, JUN,
    JUL, AUG, SEP, OCT, NOV, DEC
};

int main()
{
    int month;

    scanf("%d", &month);

    if(month == FEB)
        printf("28 days");
    else if(month == APR || month == JUN ||
            month == SEP || month == NOV)
        printf("30 days");
    else
        printf("31 days");

    return 0;
}