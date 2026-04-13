#include <stdio.h>

struct Employee {
    int empNo;
    char name[50];
    float salary;
};

int main() {
    int n, i, j;
    struct Employee k;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee emp[n];   

    for(i = 0; i<n; i++) {
        printf("\nEnter details of employee %d\n", i +1);

        printf("Employee Number: ");
        scanf("%d", &emp[i].empNo);

        printf("Name: ");
        scanf(" %s", emp[i].name);

        printf("Salary: ");
        scanf("%f", &emp[i].salary);
    }

    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(emp[i].salary < emp[j].salary) {
                k = emp[i];
                emp[i] = emp[j];
                emp[j] = k;
            }
        }
    }
    printf("\nEmployee Details in descending order of salary:\n");
    for(i = 0; i < n; i++) {
        printf("\nEmp No: %d", emp[i].empNo);
        printf("\nName: %s", emp[i].name);
        printf("\nSalary: %.2f\n", emp[i].salary);
    }

}