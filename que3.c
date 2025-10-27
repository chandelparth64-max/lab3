// Name = parth chandel 
// roll no. = 1025060043

#include<stdio.h>
#include<math.h>

int main() {
    int x;
    int a, b;
printf("enter the value");    
scanf("%d",&x);

    switch(x) {
        case 1 : printf("enter the value of a and b");
                 scanf("%d %d", &a, &b);
                 printf("%d", a + b);
                 break;
        case 2 : printf("enter the value of a and b");
                 scanf("%d %d", &a, &b);
                 printf("%d", a - b);
                 break;
        case 3 : printf("enter the value of a and b");
                 scanf("%d %d", &a, &b);
                 printf("%d", a/b);
                 break;
        case 4 : printf("enter the value of a and b");
                 scanf("%d %d", &a, &b);
                 printf("%d", a*b);
                 break;
        case 5 : printf("enter the value of a and b");
                 scanf("%d %d", &a, &b);
                 printf("%f", a%b);
                 break;
                 
        default : printf("invalid case");

    }

return 0 ;

}