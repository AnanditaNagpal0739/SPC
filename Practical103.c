//  A security system considers a number special if the absolute difference between every pair of 

// adjacent digits is exactly 1. 

// Write a C program to check whether a given input number satisfies this condition. 

// SAMPLE INPUT 1 & OUTPUT 1 

// Input: 123454 

// Output: Special Number 

 

// SAMPLE INPUT 2 & OUTPUT 2 

// Input: 13579 

// Output: Not a Special Number 

#include <stdio.h>
#include <stdlib.h>

int main() {
    long long n;
    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    if (n < 0) {
        n = -n;
    }

    int is_special = 1;

    while (n >= 10) {
        int last = n % 10;
        int second_last = (n / 10) % 10;

        if (abs(last - second_last) != 1) {
            is_special = 0;
            break;
        }

        n /= 10;
    }

    if (is_special == 1) {
        printf("Special Number\n");
    } else {
        printf("Not a Special Number\n");
    }

    return 0;
}
