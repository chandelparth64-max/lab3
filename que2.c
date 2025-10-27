// Name = parth chandel 
// roll no. = 1025060043

#include<stdio.h>

int main() {
    int a, b, c;
    printf("enter the 3 values");
    scanf("%d %d %d", &a, &b, &c);

    if(a>b && a>c) {
        printf("a is greater");
    }
    else if(b>c && b>a) {
        printf("b is greater");
    }
    else {
        printf("c is greater");
    }


}

// b part using ternary operator 

int x, y, z, greatest;
    int main() {
    printf("Enter three integers");
    scanf("%d %d %d", &x, &y, &z);

    greatest = (x >= y && x >= z) ? x : ((y >= x && y >= z) ? y : z);

    printf("%d is the greatest.\n", greatest);

    return 0;
    }