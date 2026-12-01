#include <stdio.h>
#include <math.h>
int main() {
int n;
if (scanf("%d", &n) != 1 || n <= 0) {
printf("-1\n");
return 0;
}
long long total_sum = (long long)n * (n + 1) / 2;
long long x = (long long)sqrt(total_sum);
if (x * x == total_sum) {
printf("%lld\n", x);
} else {
printf("-1\n");
}
return 0;
}