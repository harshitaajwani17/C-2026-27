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

    p1 = &a;           
    p2 = &b;           

    sum = *p1 + *p2;   
    sub = *p1 - *p2;  
    mul = *p1 * *p2;  
    div = *p1 / *p2;   

    printf("Addition: %d\n", sum);
    printf("Subtraction: %d\n", sub);
    printf("Multiplication: %d\n", mul);
    printf("Division: %d\n", div);

    return 0;
}

