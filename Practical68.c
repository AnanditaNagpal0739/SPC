// Remove Duplicates from a Sorted Array bookmark_border
// You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.

// Input Format

// First line: an integer N.
// Second line: N space-separated integers in non-decreasing order.
// Output Format

// First line: the number of unique elements K.
// Second line: the K unique elements separated by single spaces.
// Constraints

// 1 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 7
// 1 1 2 2 2 3 4
// Sample Output

// 4
// 1 2 3 4


#include <stdio.h>
int main() {
    int n,j = 1;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 1; i < n; i++) {
        if (a[i] != a[i - 1]) {
            a[j] = a[i];
            j++;
        }
    }
    printf("%d\n", j);
    for (int i = 0; i < j; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
