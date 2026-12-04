// Q3. Floyd's Triangle with Alternating Rows 

// Write a C program to print the following pattern for N = 5. Odd rows should contain ascending numbers and even rows descending numbers. 

// SAMPLE OUTPUT 

// 1 
// 3 2 
// 4 5 6 
// 10 9 8 7 
// 11 12 13 14 15 

#include <stdio.h>

int main() {
    int n = 5;
    int num = 1;

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 1) {
            // Odd row: print ascending from num to num + i - 1
            for (int j = 0; j < i; j++) {
                printf("%d", num + j);
                if (j < i - 1) {
                    printf(" ");
                }
            }
        } else {
            // Even row: print descending from num + i - 1 down to num
            for (int j = i - 1; j >= 0; j--) {
                printf("%d", num + j);
                if (j > 0) {
                    printf(" ");
                }
            }
        }

        num += i; // Advance starting number for the next row
        printf("\n");
    }

    return 0;
}
