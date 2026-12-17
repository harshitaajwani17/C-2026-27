#include <stdio.h>

int main() {
    int a = 42;
    int *p;
    int **pp;

    p = &a;            
    pp = &p;           

    printf("Address of a: %p\n", *pp);

    return 0;
}

