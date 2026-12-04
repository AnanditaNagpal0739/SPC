// Butterfly Pattern
// PROBLEM STATEMENT
// The butterfly pattern has two wings made of stars. In the upper half, row i (1 to n)
// has i stars, then 2 x (n - i) spaces, then i stars. The lower half repeats the same rows
// in reverse order, from row n back to row 1.
// The pattern therefore has 2n lines. There must be no trailing spaces.
// INPUT FORMAT
// A singleinteger: n
// OUTPUT FORMAT
// Print 2n lines forming the butterfly.
// SAMPLE INPUT
// 3
// SAMPLE OUTPUT
// OUTPUT EXPLANATION
// For n = •the upper rows are 1 star + 4,spaces + 1 star, then 2 stars spaces + 2
// stars,' then 3 stars + O spaces + 3 stars.
// The lower half is the same three rows in the opposite order, so the widest row
// appears twice in the middle.
// The outputiS the six rows described above. s
// CONSTRAINTS
// 1 n <= 20



#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    // Upper half
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        for (int j = 1; j <= 2 * (n - i); j++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    // Lower half
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        for (int j = 1; j <= 2 * (n - i); j++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
