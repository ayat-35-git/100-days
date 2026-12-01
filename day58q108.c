#include <stdio.h>

int main()
{
    int n, nums[100], answer[100];

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    for(int i = 0; i < n; i++)
    {
        answer[i] = 1;

        for(int j = 0; j < n; j++)
        {
            if(i != j)
            {
                answer[i] = answer[i] * nums[j];
            }
        }
    }

    printf("Answer: ");

    for(int i = 0; i < n; i++)
        printf("%d ", answer[i]);

    return 0;
}