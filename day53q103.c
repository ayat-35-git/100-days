#include <stdio.h>
int findPivotIndex(int nums[], int n) {
int totalSum = 0;
for (int i = 0; i < n; i++) {
totalSum += nums[i];
}
int leftSum = 0;
for (int i = 0; i < n; i++) {
int rightSum = totalSum - leftSum - nums[i];
if (leftSum == rightSum) {
return i;
}    
leftSum += nums[i];
}
return -1; 
}
int main() {
int n;  
printf("Enter the number of elements: ");
if (scanf("%d", &n) != 1 || n <= 0) {
printf("-1\n");
return 0;
}
int nums[n];
printf("Enter %d integers: ", n);
for (int i = 0; i < n; i++) {
scanf("%d", &nums[i]);
}
int pivotIndex = findPivotIndex(nums, n);
printf("%d\n", pivotIndex);
return 0;
}