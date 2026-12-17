#include <stdio.h>

struct student {
    int rollno;
    char name[50];
    float m1, m2, m3;
};

int main() {
    struct student s = {15, "Rohan Patil", 78.5, 84.0, 91.5};
    float total;

    total = s.m1 + s.m2 + s.m3;

    printf("--- Student Result ---\n");
    printf("Roll No: %d\n", s.rollno);
    printf("Name: %s\n", s.name);
    printf("Total Marks: %.2f\n", total);
    printf("average : %d\n" , total/n);

    return 0;
}

