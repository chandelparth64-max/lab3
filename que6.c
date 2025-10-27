// Name = parth chandel 
// roll no. = 1025060043

#include<stdio.h>

int main() {
    int x;
    printf("enter the value");
    scanf("%d", &x);

    if(x%5 == 0 && x%8 == 0) {
        printf("no is divisible by both 5 and 8");
    }
    else if(x%5 == 0){
        printf("no is divisible by 5 only\n");
    }
    else if(x%8 == 0) {
        printf("no is divisible by only 8\n");
    }
    else if (x%5 != 0 && x%8 != 0){
        printf("no is not divisible by both\n");
    }

    return 0;
    }
