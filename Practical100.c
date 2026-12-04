// Palindromic Number Pyramid
// PROBLEM STATEMENT
// Print a centréd pyramid of n rows. Row i iSbuilt from the digits 1, 2, i followed by
// i - 1, so every row is a palindrome. The digits in a row are written together
// with no spaces between them.
// Rows are aligned to the centre by printing n - i spaces before row i. There must be
// no trailing spaces.
// INPUT FORMAT
// A single integer: n
// OUTPUT FORMAT
// Print n lines forming the pyramid.
// SAMPLEONPUT
// 4
// SAMPLE OUTPUT
// 121
// 12321
// 1234321
// OUTPUT EXPLANATION
// Row 1 isl with, 3 leading spaces. Row 2 is 121 with 2 leading spaces. Row 3 is 12321
// with 1 leading space. Row 4 is 1234321 witi none.
// Each row climbs from 1 to its rowhürnber and then falls back ton
// The output is the four centred rows described above.


#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        // Print leading spaces
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }

        // Print ascending numbers: 1 to i
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
        }

        // Print descending numbers: i - 1 down to 1
        for (int j = i - 1; j >= 1; j--) {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}

