#include <stdio.h>

int main() {
    int a = 20;
    int b = 10;
    int sum;
    int sub;
    int mul;
    int div;
    int *p1;
    int *p2;
    int **pp1;
    int **pp2;

    p1 = &a;
    p2 = &b;

    pp1 = &p1;
    pp2 = &p2;

    sum = **pp1 + **pp2;
    sub = **pp1 - **pp2;
    mul = **pp1 * **pp2;
    div = **pp1 / **pp2;

    printf("Addition: %d\n", sum);
    printf("Subtraction: %d\n", sub);
    printf("Multiplication: %d\n", mul);
    printf("Division: %d\n", div);

    return 0;
}

