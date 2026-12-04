// A digital system repeatedly adds the digits of a number until a single-digit number is obtained. 

// Write a C program to: 

// Calculate the final single-digit number. 

// Count the total number of transformations required. 

// Display every intermediate step result. 

// SAMPLE INPUT 

// 9875 

// SAMPLE OUTPUT 

// Step 1: 29 

// Step 2: 11 

// Step 3: 2 

// Digital Root: 2 

 

// Total Transformations: 3 



#include <stdio.h>

int main() {
    long long n;
    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    int steps = 0;

    while (n >= 10) {
        long long sum = 0;
        long long temp = n;

        while (temp > 0) {
            sum += temp % 10;
            temp /= 10;
        }

        steps++;
        n = sum;
        printf("Step %d: %lld\n", steps, n);
    }

    printf("Digital Root: %lld\n", n);
    printf("Total Transformations: %d\n", steps);

    return 0;
}
