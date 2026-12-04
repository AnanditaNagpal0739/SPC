// Years to Reach a Population Target
// PROBLEM STATEMENT
// A town hasp residents today. Every year the population grows by r perCent of the
// current population. Growth is always computed with integer arithmetic: the yearly
// increase is (population r) / 100, with the fraction discarded.
// Find how many years it takes for the population to become at least t. and the
// population that day. If the population is already at least t today, the answer is O
// years.
// INPUT FORMAT
// A single line with three integers: p r t
// OUTPUT FORMAT
// Print the, nümber of years and the final population, separated by one space.
// SAMPLE INPUT
// 1000101500
// SAMPLE OUTPUT
// 5 1610
// OUTPUT EXPLANATION
// year 1: 1000 = 1100. Year 2: 1100 + 110 = 1210. Year 3: 1210 + 121 = 1331.
// Year 4: 1331 '133 = 1464 (133.1 is truncatedto 133). year 5: 1464 + 146 91610.
// 1610tiS the first value that is at least 1500, so the output is 5 1610.
// CONSTRAINTS
// 100 p 1000000
// p e t 1000000000
// Éecause p >= 100, the population grows by at least 1 every year.


#include <stdio.h>

int main() {
    long long p, r, t;
    if (scanf("%lld %lld %lld", &p, &r, &t) != 3) {
        return 0;
    }

    long long years = 0;
    while (p < t) {
        p += (p * r) / 100;
        years++;
    }

    printf("%lld %lld\n", years, p);
    return 0;
}
