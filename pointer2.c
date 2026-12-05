#include <stdio.h>

int main() {
    int a = 5; 
    int *ptr = &a;
    printf("The address of a is %d\n", &a);
    printf("The address of a is %d\n", *ptr);
    printf("The address of a is %d\n", ptr);
    printf("The address of a is %d\n", *&a);
    return 0;
}



//  * = value at address operator 
//  & = address of operator 
//  ptr = Address
//  *ptr = Value