// Marks Summary
// PROBLEM STATEMENT
// A teacher enters the marks of n students: A student passes with 40 marks or more.
// Prepare a summary for the class: the number of students who passed, the highest
// mark, the lowest mark and the average mark.
// INPUT FORMAT
// The first line contains n, the number of stydents.
// The secohd 'line contains n integers, the marks.
// OUTPUT FORMAT
// Print four values separated by single spaces: passed count. highest, lowest. average.
// The average must be printed with exactly 2 digits after the decimal point
// SAMPLE INPUT
// 5
// 78 35 92 40 55
// SAMPLE OUTPUT
// 4 92 35 60,po:
// OUTPUT EXPLANATION
// Marks: 78, 35, 92, 40, 55. The marks that are at least 40 are 78, 92, 40, 55, sc 4
// students passed.
// Highest = = 35, sum = 300 and 9yerage = 300 / 5 = 60.00.
// The output IS 4 92 35 60.00.
// CONSTRAINTS
// 1 n 1000
// O each mark <= 100


#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int passed = 0;
    int highest = -1;
    int lowest = 1000000;
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        int mark;
        scanf("%d", &mark);

        if (mark >= 40) {
            passed++;
        }
        if (mark > highest) {
            highest = mark;
        }
        if (mark < lowest) {
            lowest = mark;
        }
        sum += mark;
    }

    double average = (double)sum / n;
    printf("%d %d %d %.2f\n", passed, highest, lowest, average);

    return 0;
}
