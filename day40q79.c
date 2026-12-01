#include <stdio.h>
int main() { 
int matrix[3][3] = {
{1, 2, 3},
{4, 5, 6},
{7, 8, 9}
};  
int rows = 3;
int cols = 3;
int max_sum = (rows - 1) + (cols - 1);
printf("Diagonal Traversal:\n");
for (int sum = 0; sum <= max_sum; sum++) {
for (int i = 0; i < rows; i++) {
for (int j = 0; j < cols; j++) {
if (i + j == sum) {
printf("%d ", matrix[i][j]);
}
}
}
}
printf("\n");
return 0;
}