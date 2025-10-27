// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>
#include <math.h>
int main() {
    int n, temp, sum = 0, digit, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;

    // Count digits
    int t = n;
    while (t > 0) {
        t /= 10;
        count++;
    }

    // Armstrong check
    t = n;
    while (t > 0) {
        digit = t % 10;
        sum += pow(digit, count);
        t /= 10;
    }

    if (sum == n) printf("%d is an Armstrong number.\n", n);
    else printf("%d is not an Armstrong number.\n", n);

    return 0;
}