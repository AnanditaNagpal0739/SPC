// Online Coding Contest Qualification bookmark_border
// A college is selecting students for the next round of a coding contest. Write a C program that reads:

// Problems solved: an integer from 0 to 5.
// Total completion time: a positive integer in minutes.
// Penalty count: a non-negative integer.
// Apply the following rules:

// Problems solved

// Additional conditions

// Result

// 5

// Time ≤ 90 minutes and penalties = 0

// Direct finalist

// 5

// Any other valid time or penalty count

// Qualified

// 4

// Time ≤ 120 minutes and penalties ≤ 2

// Qualified

// 4

// Either condition fails

// Waitlisted

// 3

// Penalties = 0

// Waitlisted

// 3

// Penalties > 0

// Not qualified

// 0–2

// Any valid time and penalties

// Not qualified

// Print Invalid input if any value is outside its permitted range.

// Sample input

// Problems solved: 4

// Completion time: 115

// Penalties: 2

// Expected output

// Qualified

#include <stdio.h>
int main() {
    int problems, time, penalties;
    // Read the three inputs
    if (scanf("%d %d %d", &problems, &time, &penalties) != 3) {
        printf("Invalid input\n");
        return 0;
    }
    // Validate inputs according to constraints
    // Problems: 0 to 5, Time: positive (>0), Penalties: non-negative (>=0)
    if (problems < 0 || problems > 5 || time <= 0 || penalties < 0) {
        printf("Invalid input\n");
        return 0;
    }
    // Decision ladder based on problems solved and additional conditions
    if (problems == 5) {
        if (time <= 90 && penalties == 0) {
            printf("Direct finalist\n");
        } else {
            printf("Qualified\n");
        }
    } else if (problems == 4) {
        if (time <= 120 && penalties <= 2) {
            printf("Qualified\n");
        } else {
            printf("Waitlisted\n");
        }
    } else if (problems == 3) {
        if (penalties == 0) {
            printf("Waitlisted\n");
        } else {
            printf("Not qualified\n");
        }
    } else {
        // Covers 0, 1, and 2 problems solved
        printf("Not qualified\n");
    }
    return 0;
}

// Boundary cases: Exactly 90 minutes, exactly 120 minutes, and exactly 2 penalties.c
