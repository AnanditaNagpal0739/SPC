#include <stdio.h>

#define MAX_EMPLOYEES 5
#define NAME_LENGTH 50

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    int id;
    char name[NAME_LENGTH];
    struct Date joiningDate;
};

// Reads details for a single employee
void inputEmployee(struct Employee *emp, int index) {
    printf("\n--- Enter Details for Employee %d ---\n", index + 1);

    printf("ID: ");
    scanf("%d", &emp->id);

    printf("Name: ");
    scanf(" %49[^\n]", emp->name);

    printf("Joining Date (dd mm yyyy): ");
    scanf("%d %d %d",
          &emp->joiningDate.day,
          &emp->joiningDate.month,
          &emp->joiningDate.year);
}

// Prints all employee records in a formatted table
void printEmployees(const struct Employee employees[], int count) {
    printf("\n================ Employee Records ================\n");
    printf("%-8s | %-25s | %-12s\n", "ID", "Name", "Joining Date");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%-8d | %-25s | %02d-%02d-%04d\n",
               employees[i].id,
               employees[i].name,
               employees[i].joiningDate.day,
               employees[i].joiningDate.month,
               employees[i].joiningDate.year);
    }
    printf("==================================================\n");
}

int main(void) {
    struct Employee employees[MAX_EMPLOYEES];

    for (int i = 0; i < MAX_EMPLOYEES; i++) {
        inputEmployee(&employees[i], i);
    }

    printEmployees(employees, MAX_EMPLOYEES);

    return 0;
}
