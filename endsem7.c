// #include <stdio.h>
// struct Student {
//     char name[30];
//     float marks;
//     int rollNo;
// };

//  void displayResult(char name[], float marks, int rollNo) {
//       printf("---Report Card---\n");
//     printf("Name: %s\n", name[]);
//     printf("Roll No: %d\n", rollNo);
//     printf("Marks: %.2f\n", marks);
// }
// int main() {

// displayResult('nikhil',36,90) ;
// return 0;
   

// }


#include <stdio.h>

struct Student {
    char name[30];
    int rollNo;
    float marks;
};

void displayResult(struct Student s) {
    printf("--- Report Card ---\n");
    printf("Name: %s\n", s.name);
    printf("Roll No: %d\n", s.rollNo);
    printf("Marks: %.2f\n", s.marks);
}

int main() {
    // Sirf 1 baar info store ki
    struct Student s1 = {"nikhil", 36, 90.0};
    struct Student s2 = {"kunal",45,100};
    

    // Ab bas 's1' bhejo, baar-baar info nahi likhni padegi!
    displayResult(s1);
    displayResult(s2);

    return 0;
    }
