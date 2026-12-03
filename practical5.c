#include <stdio.h>
#define COLLEGE_CODE 101

int main(void) {
    int count = 25;
    float price = 49.50f;
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("Integer: %d\nFloat: %.2f\nCharacter: %c\n",
           count, price, grade);
    printf("Constant maximum marks: %d\nCollege code: %d\n",
           MAX_MARKS, COLLEGE_CODE);
    return 0;
}
