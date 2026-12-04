//  A mathematical series is defined as: 

 

// S = 2 + 5 + 10 + 17 + 26 + 37 + ... 

 

// Write a C program to: 

// Generate and display the first N terms. 

// Calculate and print the sum of these N terms. 

// Display the difference sequence between consecutive terms. 

// SAMPLE INPUT 

// 5 

 

// SAMPLE OUTPUT 

// Series: 2 5 10 17 26 

// Differences: 3 5 7 9 

// Sum: 60 



#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    long long sum = 0;

    // 1. Generate and display the first N terms (i*i + 1)
    printf("Series:");
    for (int i = 1; i <= n; i++) {
        long long term = (long long)i * i + 1;
        printf(" %lld", term);
        sum += term;
    }
    printf("\n");

    // 2. Display the difference sequence between consecutive terms
    printf("Differences:");
    for (int i = 1; i < n; i++) {
        long long curr = (long long)i * i + 1;
        long long next = (long long)(i + 1) * (i + 1) + 1;
        printf(" %lld", next - curr);
    }
    printf("\n");

    // 3. Print the sum of the N terms
    printf("Sum: %lld\n", sum);

    return 0;
}
