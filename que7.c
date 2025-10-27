// Name = parth chandel 
// roll no. = 1025060043

#include<stdio.h>

int main() {
    int days_late;
    float fine = 0.0;

    printf("Enter the number of days the book is late: ");
    scanf("%d", &days_late);

    if (days_late > 30) {
        printf("Your membership has been cancelled.\n");
    } else if (days_late > 10) {
        fine = (5 * 0.50) + (5 * 1.00) + ((days_late - 10) * 5.00);
        printf("The fine for returning the book %d days late is Rs. %2f\n", days_late, fine);
    } else if (days_late > 5) {
        fine = (5 * 0.50) + ((days_late - 5) * 1.00);
        printf("The fine for returning the book %d days late is Rs. %2f\n", days_late, fine);
    } else if (days_late > 0) {
        fine = days_late * 0.50;
        printf("The fine for returning the book %d days late is Rs. %2f\n", days_late, fine);
    } else {
        printf("No fine. The book was returned on time.\n");
    }

    return 0;
}