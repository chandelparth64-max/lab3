// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>
int main() {
    int x, n, i;
    long long result = 1;

    printf("Enter base x and power n: ");
    scanf("%d %d", &x, &n);

    for (i = 1; i <= n; i++) {
        result *= x;
    }

    printf("%d^%d = %lld\n", x, n, result);
    return 0;}