// Name = parth chandel 
// roll no. = 1025060043

#include<stdio.h>

int main() {
    int x;
    printf("enter the value");
    scanf("%d", &x);

    if(x%2 == 0){
        printf("even\n");
    }
    else {
        printf("odd");
    }

    
// negative or positive
   
    int y;
    printf("enter the value");
    scanf("%d", &y);
    if(y>0) {
        printf("postive");
    }
    else if(y<0) {
        printf("negative");
    }

    return 0;
}