// Hollow Diamond Using Numbers bookmark_border
// Problem Statement
// A pattern generator must display a hollow diamond using digits instead of stars.

// Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

// Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

// The top and bottom rows contain only the digit 1.
// The upper half increases the boundary digit from 1 to N.
// The lower half decreases the boundary digit from N - 1 to 1.
// Only the two boundary positions of each row contain digits.
// All other positions must contain the character 0.
// The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.

// Input Format
// A single integer N.

// Output Format
// Print 2N - 1 rows, each containing exactly 2N - 1 digits.

// Constraints
// 2 ≤ N ≤ 9





#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int size = 2 * n - 1;
    int mid = n - 1;

    for (int i = 0; i < size; i++) {
       
        int dist_from_mid = abs(mid - i);
        
        int digit = n - dist_from_mid;
        int left_pos = dist_from_mid;
        int right_pos = size - 1 - dist_from_mid;

        for (int j = 0; j < size; j++) {
            if (j == left_pos || j == right_pos) {
                printf("%d", digit);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }

    return 0;
}
