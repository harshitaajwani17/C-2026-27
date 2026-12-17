#include <stdio.h>

struct 
employee {
    int id;
    char empname[50];
    float empsalary;
};

int main() {
    
    struct semployee emp = {101, "Rahul Sharma", 45000.50};

    printf("--- Employee Details ---\n");
    printf("Employee ID: %d\n", emp.id);
    printf("Employee Name: %s\n", emp.empname);
    printf("Employee Salary: %.2f\n", emp.empsalary);

    return 0;
}

