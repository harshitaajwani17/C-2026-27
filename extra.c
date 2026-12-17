#include <stdio.h>

struct student {
    int rollno;
    char studentname[50];
    float m1, m2, m3;
    float sum;
};

int main() {
    struct student s = {12, "Ananya Verma", 85.5, 90.0, 88.5, 0};

    s.sum = s.m1 + s.m2 + s.m3;

    printf("--- Student Details ---\n");
    printf("Roll No: %d\n", s.rollno);
    printf("Student Name: %s\n", s.studentname);
    printf("Subject 1 Marks: %.2f\n", s.m1);
    printf("Subject 2 Marks: %.2f\n", s.m2);
    printf("Subject 3 Marks: %.2f\n", s.m3);
    printf("Sum of Marks: %.2f\n", s.sum);

    return 0;
}

