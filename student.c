// #include <stdio.h>
// #include <strings.h>
// struct student {
//     char name[30];
//     int regno;
//     float marks;
// };
// int main () {
//     struct student [20]; 
//     int i , j , n;
//     printf("Enter the number of students = ");
//     scanf("%d", &n);

//     for (int i = 0; i < n; i ++) {
//         printf("Enter name , regno , marks "); 
//         scanf("%s %d %f", s[i].name, &s[i].regno, &s[i].marks );
//     }
//     for (int i = 0; i < n; i ++) {

//     }
    
    
//     return 0; 

#include <stdio.h>
#include <math.h>

// Function declaration: pehla normal int (side), baaki do pointers (addresses ke liye)
void triangle(int a, int *p, float *ar);

int main() {
    int side, perimeter;
    float area;

    printf("Enter the side of equilateral triangle: ");
    scanf("%d", &side);

    // Function call: side ki value, aur perimeter & area ke ADDRESS bhej rahe hain
    triangle(side, &perimeter, &area);

    // Result main() mein print ho raha hai
    printf("The perimeter is %d\n", perimeter);
    printf("The area is %.2f\n", area);

    return 0;
}
// Function definition
void triangle(int a, int *p, float *ar) {
    *p = 3 * a;                   // perimeter ke address par value store ki
    *ar = (sqrt(3) / 4) * a * a;  // area ke address par value store ki
}
