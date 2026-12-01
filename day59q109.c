#include <stdio.h>

int main()
{
    int n, arr[100], k;
    int maxSum = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    for(int i = 0; i < k; i++)
    {
        maxSum = maxSum + arr[i];
    }

    int sum = maxSum;

    for(int i = k; i < n; i++)
    {
        sum = sum - arr[i-k] + arr[i];

        if(sum > maxSum)
            maxSum = sum;
    }

    printf("Maximum sum = %d", maxSum);

    return 0;
}