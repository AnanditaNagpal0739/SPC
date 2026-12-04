// Q5 Continuous Number Diamond 

// Print a diamond using continuous numbers, starting from 1. 

// SAMPLE OUTPUT 

// 1 
// 232 
// 34543 
// 4567654 
// 567898765 
// 4567654 
// 34543 
// 232 
// 1 


#include <stdio.h>

int main() {
    int n = 5;

    // Upper half (rows 1 to n)
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (int j = i; j <= 2 * i - 1; j++) {
            printf("%d", j);
        }
        for (int j = 2 * i - 2; j >= i; j--) {
            printf("%d", j);
        }
        printf("\n");
    }

    // Lower half (rows n - 1 down to 1)
    for (int i = n - 1; i >= 1; i--) {
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (int j = i; j <= 2 * i - 1; j++) {
            printf("%d", j);
        }
        for (int j = 2 * i - 2; j >= i; j--) {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}

