#include <stdio.h>
int main(void) {
    int n, marks[100], total = 0, highest, lowest;
    printf("Number of students (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;

    for (int i = 0; i < n; i++) {
        printf("Enter mark for student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    highest = lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Total=%d, Average=%.2f, Highest=%d, Lowest=%d\n",
           total, (float)total/n, highest, lowest);

    {
        int a[10][10], b[10][10], sum[10][10], r, c;
        printf("\nEnter rows and columns for matrix addition (1-10): ");
        scanf("%d %d", &r, &c);
        if (r < 1 || r > 10 || c < 1 || c > 10) return 1;
        printf("Enter first matrix:\n");
        for (int i=0;i<r;i++) for (int j=0;j<c;j++) scanf("%d",&a[i][j]);
        printf("Enter second matrix:\n");
        for (int i=0;i<r;i++) for (int j=0;j<c;j++) scanf("%d",&b[i][j]);
        printf("Sum matrix:\n");
        for (int i=0;i<r;i++) {
            for (int j=0;j<c;j++) {
                sum[i][j]=a[i][j]+b[i][j];
                printf("%d ",sum[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}
