// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>
#include <math.h>

int main() {
    float numbers[5];
    float sum = 0.0, mean, variance = 0.0, std_dev;
    float max, min;
    int i;

    // Input 5 numbers
    printf("Enter 5 numbers:\n");
    for(i = 0; i < 5; i++) {
        scanf("%f", &numbers[i]);
        sum += numbers[i];
    }

    // Calculate mean (average)
    mean = sum / 5.0;

    // Initialize max and min
    max = min = numbers[0];
    
    // Find max, min, and variance
    for(i = 0; i < 5; i++) {
        if(numbers[i] > max)
            max = numbers[i];
        if(numbers[i] < min)
            min = numbers[i];
        variance += pow(numbers[i] - mean, 2);
    }

    // Compute standard deviation
    std_dev = sqrt(variance / 5.0);

    // Display results
    printf("\nAverage = %.2f", mean);
    printf("\nMaximum = %.2f", max);
    printf("\nMinimum = %.2f", min);
    printf("\nStandard Deviation = %.2f\n", std_dev);

    return 0;
}