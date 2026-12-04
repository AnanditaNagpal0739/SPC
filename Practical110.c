// Problem Statement: 

// In cryptographic calculations, modular exponentiation is frequently used. Given three integers: base (A), exponent (B), and modulus (M), calculate: 

// [ (A^B)mod M ] 

// Use repeated multiplication instead of the pow() function. 

// Sample Input: 

// 3 4 5 

// Sample Output: 

// Result: 1 


#include <stdio.h>

int main() {
    long long a, b, m;
    if (scanf("%lld %lld %lld", &a, &b, &m) != 3 || m <= 0) {
        return 0;
    }

    long long result = 1 % m;
    a = a % m;

    for (long long i = 0; i < b; i++) {
        result = (result * a) % m;
    }

    printf("Result: %lld\n", result);
    return 0;
}
