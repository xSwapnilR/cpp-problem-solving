#include <stdio.h>
#include <strings.h>
int main() {
    int a = 10; 
    char st[50];

    int  *b=&a;
    printf("The value of is %c");
    scanf("%s",&st);
    printf("The value of a is %d", a );
    
    printf("The address of a is %d", &a);
    printf("The value of a is %d",b);
    return 0 ; 
}

// #include <stdio.h>
// #include <strings.h>
// void swap (int *x, int *y) {
//     int temp = *x;
//     *x = *y; 
//     *y = temp; 

// // }
// int main () {
//     int a = 10, b = 15; 
//     printf("The value of a and b before swapping is %d , %d\n", a,b);
//     swap(&a, &b) ;
//         printf("The value of a and b after swapping is %d , %d ", a,b);
    
//     return 0; 
// }





// #include <stdio.h>

// int main() {
//     int a = 10;
//     int *p = &a;

//     printf("Value of a: %d\n", a);
//     printf("Address of a: %p\n", (void*)&a);
//     printf("Pointer p ki value: %p\n", (void*)p);
//     printf("Pointer se value: %d\n", *p);

//     return 0;
// }