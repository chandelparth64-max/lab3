// Name = parth chandel 
// roll no. = 1025060043

#include<stdio.h>
int main(){
    int i,n,c=0;
    printf("enter any number to cehck prime/ not prime");
    scanf("%d",&n);
    for(i=2;i<=n-1;i++){
        if(n%i==0){
            c++;
        }
    }
    if (c==0){
        printf("the number is prime");
    }

    else{
        printf("not prime");
    }
    return 0;
 }