#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main(void) {
    struct Student students[100];
    int n;

    printf("Number of students (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Student %d roll number: ", i + 1);
        scanf("%d", &students[i].roll);

        printf("Student %d name: ", i + 1);
        // Leading space consumes the leftover newline from the previous scanf
        scanf(" %49[^\n]", students[i].name);

        printf("Student %d marks: ", i + 1);
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent records:\n");
    for (int i = 0; i < n; i++) {
        printf("Roll: %d | Name: %s | Marks: %.2f\n",
               students[i].roll, students[i].name, students[i].marks);
    }

    return 0;
}
