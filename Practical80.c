// Sum of Digits and Digital Root bookmark_border
// Problem Statement

// Write two recursive functions. long long sumOfDigits(long long n) returns the sum of the digits of n. long long digitalRoot(long long n) keeps summing the digits until a single digit is left, using sumOfDigits(). No loops are allowed in either function.

// Input Format: A single non-negative integer n.

// Output Format: Two integers separated by a space: the sum of digits and the digital root.

// Constraints: 0 ≤ n ≤ 10¹⁸

// Sample Input

// 9875
// Sample Output

// 29 2
// Explanation: 9+8+7+5 = 29, then 2+9 = 11, then 1+1 = 2.



#include <stdio.h>
// Recursive function to find the sum of digits of n
long long sumOfDigits(long long n) {
    // Base case: single-digit number
    if (n < 10) {
        return n;
    }
    // Recursive step: last digit + sum of remaining digits
    return (n % 10) + sumOfDigits(n / 10);
}
// Recursive function to find the digital root using sumOfDigits()
long long digitalRoot(long long n) {
    // Base case: n is already a single-digit number
    if (n < 10) {
        return n;
    }
    // Recursive step: sum the digits once and repeat until single digit
    return digitalRoot(sumOfDigits(n));
}
int main() {
    long long n;
    // Read a single 64-bit integer
    if (scanf("%lld", &n) != 1) {
        return 1;
    }
    long long digitSum = sumOfDigits(n);
    long long root = digitalRoot(n);
    printf("%lld %lld\n", digitSum, root);
    return 0;
}
