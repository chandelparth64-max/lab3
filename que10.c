// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>

int main() {
    int number;
    long long sum = 0;

    printf("Enter numbers (enter -999 to finish):\n");

    while (1) {
        printf("> ");
        
        // Check for non-integer input
        if (scanf("%d", &number) != 1) {
            printf("Invalid input. Exiting.\n");
            break; 
        }
        
        // Check for sentinel value
        if (number == -999) {
            break;
        }

        sum += number;
    }

    printf("---------------------------\n");
    printf("Final Sum: %lld\n", sum);
    return 0;
}