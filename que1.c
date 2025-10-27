// Name = parth chandel 
// roll no. = 1025060043

#include<stdio.h>

int main() {
    char x;
    printf("enter the value of character");
    scanf("%c", &x);
    if(x>='A' && x<='Z') {
        printf("uppercase\n");
    }
    else if(x>='a' && x<='z') {
        printf("lowercase");
    }
    else if(x>='0' && x<='9') {
        printf("digit");
    }
    else{
        printf("special character\n");
    }

   
    return 0;

}
