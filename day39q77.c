#include<stdio.h>
#include<stdbool.h>
#define SIZE 4
bool areDiagonalElementsDistinct(int matrix[SIZE][SIZE], int n) {
for (int i = 0; i < n; i++) {
for (int j = i + 1; j< n; j++) {
if (matrix[i][i] == matrix[j][j]) {
return false;
}
}
}
return true; }
int main() {
int matrix[SIZE][SIZE] = {
{5, 1, 2, 3},
{4, 3, 6, 7},
{8, 0, 9, 1},
{3, 4, 5, 2},
};
if (areDiagonalElementsDistinct(matrix, SIZE)) {
printf("The elements on the main diagonal are distinct.\n");
}else {
printf("The elements on the main diagonal contain duplicates.\n");
}
return 0;
}