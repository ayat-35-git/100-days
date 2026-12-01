#include <stdio.h>

enum Number
{
    A = 10,
    B,
    C,
    D
};

int main()
{
    printf("%d\n", A);
    printf("%d\n", B);
    printf("%d\n", C);
    printf("%d\n", D);

    return 0;
}