// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>

int main() {
    int number;
    long long sum = 0;

    printf("Enter numbers (enter a number > 100 to finish):\n");

    while (1) {
        printf("> ");
        if (scanf("%d", &number) != 1) {
            printf("Invalid input. Exiting.\n");
            break; 
        }
        if (number > 100) {
            printf("Value %d is greater than 100. Stopping input.\n", number);
            break;
        }

        sum += number;
    }

    printf("---------------------------\n");
    printf("Final Sum: %lld\n", sum);
    return 0;
}
