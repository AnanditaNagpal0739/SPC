#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long result = 1;
    for (int i = 2; i <= n; i++) result *= (unsigned long long)i;
    return result;
}
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}
void swapNumbers(int *a, int *b) {
    int temp = *a; *a = *b; *b = temp;
}
int main(void) {
    int n, x, y;
    printf("Enter a number for factorial and prime check (0-20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20){
        printf("Factorial input must be from 0 to 20.\n");
    }
    else{
         printf("%d! = %llu\n", n, factorial(n));
        }
    printf("%d is %sprime.\n", n, isPrime(n) ? "" : "not ");

    printf("Enter two integers to swap: ");
    scanf("%d %d", &x, &y);
    swapNumbers(&x, &y);
    printf("After swapping: x=%d, y=%d\n", x, y);
    return 0;
}
