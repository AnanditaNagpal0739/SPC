#include <stdio.h>
int main(void) {
    float marks;
    char grade, remark[30];

    printf("Enter marks (0 to 100): ");
    scanf("%f", &marks);
    if (marks < 0 || marks > 100) {
        printf("Invalid marks.\n");
        return 1;
    }

    if (marks >= 90) grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else if (marks >= 40) grade = 'E';
    else grade = 'F';

    switch (grade) {
        case 'A': snprintf(remark, sizeof remark, "Excellent"); 
        break;
        case 'B': snprintf(remark, sizeof remark, "Very good");
         break;
        case 'C': snprintf(remark, sizeof remark, "Good");
         break;
        case 'D': snprintf(remark, sizeof remark, "Satisfactory");
         break;
        case 'E': snprintf(remark, sizeof remark, "Pass"); 
        break;
        default:  snprintf(remark, sizeof remark, "Needs improvement");
    }
    printf("Grade: %c\nRemark: %s\n", grade, remark);
    return 0;
}
