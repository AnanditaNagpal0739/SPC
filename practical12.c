#include <stdio.h>

int main() {
    int num, temp, remainder, result = 0;

    printf("Enter a 3-digit integer: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10) {
        remainder = temp % 10;
        result += remainder * remainder * remainder;
    }

    if (result == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}
