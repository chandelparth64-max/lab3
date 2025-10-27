// Name = parth chandel 
// roll no. = 1025060043


#include<stdio.h>

int main () {
    int num, i, factorial = 1;

    printf("enter a non- negative integer:");
    scanf("%d", &num);

    if (num<0) {
        printf("factorial of a negative no doesnt exist\n");
    }
    else{
        for (i = 1; i <= num; ++i){
            factorial = factorial * i;
        }
        printf("factorial of %d = %d\n", num, factorial);
    }
    return 0;
}