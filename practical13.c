#include <stdio.h>
int main(void) {
    long long n, temp, reverse = 0;
    int count = 0;
    printf("Enter an integer: ");
    scanf("%lld", &n);
    temp = n;
    if (temp == 0) count = 1;
    while (temp != 0) {
        int digit = (int)(temp % 10);
        count++;
        reverse = reverse * 10 + digit;
        temp /= 10;
    }
    printf("Number of digits = %d\nReverse = %lld\n", count, reverse);
    return 0;
}
