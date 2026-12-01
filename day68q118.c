#include <stdio.h>

int main()
{
    int n, arr[100];
    int sum = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    int total = n * (n + 1) / 2;

    printf("Missing number = %d", total - sum);

    return 0;
}