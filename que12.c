// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>

int main(){
    int n, c = 0;
    for (int i = 1; i <= 20; i++) {
        printf("Input #%d: ", i);
        if (scanf("%d", &n) != 1) break;
        if (n % 2 == 0) c++;
    }
    printf("Even count: %d\n", c);
    return 0;
}
