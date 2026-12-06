// // #include <stdio.h>

// // struct Student {
// //     int rollNo;
//     float marks;
// //     char name[30];
// // };
// // void sortStudents(struct student s[], int n )
// #include <stdio.h>

// struct Student {
//     int roll_no;
//     char name[30];
//     float marks;
// };

// // Poora function seedha main() ke UPAR likh diya
// void sortStudents(struct Student s[], int n) {
//     struct Student temp;
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - 1 - i; j++) {
//             if (s[j].marks < s[j + 1].marks) {
//                 temp = s[j];
//                 s[j] = s[j + 1];
//                 s[j + 1] = temp;
//             }
//         }
//     }
// }

// int main() {
//     struct Student s[50];
//     int n;
//     // ... input lena ...
//     sortStudents(s, n);   // Direct call, koi alag prototype nahi chahiye!
//     // ... output print karna ...
//     return 0;
// }


// #include <stdio.h>
// void maxNum (int n1,int n2, int n3) {
//     if(n1>n2 && n1>n3) {
//         printf("%d is maximum",n1);
//     }
//     else if(n2>n3 && n2>n1 ) {
//         printf("%d is maximum",n2);
//     }
//     else {
//         printf("%d is maximum",n3);
//     }
// }
// int main() {
//     int n1,n2,n3;
//     printf("Enter 3 numbers : ");
//     scanf("%d %d %d", &n1,&n2,&n3);

//     maxNum(n1,n2,n3);

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int a, b, rem;

//     printf("Enter two positive integers: ");
//     scanf("%d %d", &a, &b);

//     while (b != 0) {
//         rem = a % b;   // Remainder nikalo
//         a = b;         // Purana divisor ab dividend ban jayega
//         b = rem;       // Remainder ab naya divisor ban jayega
//     }

//     printf("GCD = %d\n", a);

//     return 0;
// }

#include <stdio.h>
struct book {
    int id;
    char title[30];
    float price;
};
int main () {
    struct book b1;
    printf("Book id: ");
scanf("%d",&b1.id);

printf("Book title: ");
scanf("%s",b1.title);

printf("Book id: ");
scanf("%f",&b1.price);


printf("\n--- Book Details ---\n");
    printf("ID: %d\n", b1.id);
    printf("Title: %s\n", b1.title);
    printf("Price: %.2f\n", b1.price);

    return 0;
}