#include <stdio.h>

struct Employee {
    char name[50];
    int employeeID;
    int experience; 
    float salary;
};

int main() {
    struct Employee employees[5];
    int i;

    for(i = 0; i < 5; i++) {
        printf("Enter details for Employee %d:\n", i+1);
        printf("Name: ");
        scanf("%s", employees[i].name);
        printf("Employee ID: ");
        scanf("%d", &employees[i].employeeID);
        printf("Experience (years): ");
        scanf("%d", &employees[i].experience);
        printf("Salary: ");
        scanf("%f", &employees[i].salary);
        printf("\n");
    }

    printf("Employee Details:\n");
    for(i = 0; i < 5; i++) {
        printf("Employee %d\n", i+1);
        printf("Name: %s\n", employees[i].name);
        printf("Employee ID: %d\n", employees[i].employeeID);
        printf("Experience: %d years\n", employees[i].experience);
        printf("Salary: %.2f\n", employees[i].salary);
        printf("\n");
    }

    return 0;
}
