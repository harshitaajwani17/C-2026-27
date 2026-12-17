#include <stdio.h>

int main() {
    int a = 42;
    int *p;
    int **pp;

    p = &a;          
    pp = &p;           

    printf("Value of a: %d\n", **pp);

    return 0;
}

