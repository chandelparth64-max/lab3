// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>
int main() {
    int n, t1 = 0, t2 = 1, next, i = 1;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    do {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
        i++;
    } while (i <= n);

    printf("\n");
    return 0;
}