#include <stdio.h>

int main() {
    int a = 10;
    int b = 20;
    int sum;
    int *p1;
    int *p2;

    p1 = &a;           
    p2 = &b;           

    sum = *p1 + *p2;   
    printf("Sum: %d\n", sum);

    return 0;
}

