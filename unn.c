#include <stdio.h>

int main() {
    int num = 42;       
    int *p;           
    
    p = &num;          //  Store the memory address of 'num' in 'p'

    
    printf("Value of num: %d\n", *p);
    printf("address of num: %p\n", p);
    
    return 0;
}

