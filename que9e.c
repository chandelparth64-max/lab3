// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>
int main() {
    int n, i, num, min, max;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &num);
    min = max = num;

    for (i = 2; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if (num < min) min = num;
        if (num > max) max = num;
    }

    printf("Smallest = %d, Largest = %d\n", min, max);
    return 0;
}