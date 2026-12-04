// A digital system receives a binary value in the form of an integer. The value may contain only the digits 0 and 1. 

// Develop a C program that extracts each digit and calculates the corresponding decimal value. 

// If the entered number contains any digit other than 0 or 1, the program must terminate the conversion and display Invalid Binary Number. 

 

// Restrictions: 

// Do not use arrays or strings. 

// Do not use built-in conversion functions. 

// Use loops and arithmetic operations only. 

// Sample Input 1 

// 101101 

// Sample Output 1 

// Decimal Equivalent: 45 

// Sample Input 2 

// 110201 

// Sample Output 2 

// Invalid Binary Number 

// Sample Input 3 

// 100000 

// Sample Output 3 

// Decimal Equivalent: 32 


#include <stdio.h>

int main() {
    long long bin;
    if (scanf("%lld", &bin) != 1 || bin < 0) {
        printf("Invalid Binary Number\n");
        return 0;
    }

    long long decimal = 0;
    long long base = 1; // Represents 2^0, 2^1, 2^2, ...

    while (bin > 0) {
        int digit = bin % 10;

        if (digit != 0 && digit != 1) {
            printf("Invalid Binary Number\n");
            return 0;
        }

        decimal += digit * base;
        base *= 2;
        bin /= 10;
    }

    printf("Decimal Equivalent: %lld\n", decimal);
    return 0;
}


 
