#include <stdio.h>


struct student {
    int roll_no;
    char name[50];
    float percentage;
};

int main() {
    
    struct student s1;

    
    printf("Enter Roll Number: ");
    scanf("%d", &s1.roll_no);

    printf("Enter Name: ");
    scanf(" %[^\n]s", s1.name); 
    printf("Enter Percentage: ");
    scanf("%f", &s1.percentage);

    
    printf("\n--- Student Details ---\n");
    printf("Roll Number : %d\n", s1.roll_no);
    printf("Name        : %s\n", s1.name);
    printf("Percentage  : %.2f\n", s1.percentage);

    return 0;
}

