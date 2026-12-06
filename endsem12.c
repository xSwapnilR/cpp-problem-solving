#include <stdio.h>
struct Student
{
    int rollNo;
    float marks;
    char name[40];
};

struct Student getDetails()
{
    struct Student temp;
    printf("Name : ");
    scanf("%s", temp.name);

    printf("marks : ");
    scanf("%f", &temp.marks);

    printf("Roll no : ");
    scanf("%d", &temp.rollNo);

    return temp;
}
int main()
{
    struct Student s[50];
    int n, i;
    float sum = 0,avg;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter the details of %d student ", i + 1);
        s[i] = getDetails();
        sum = sum + s[i].marks;
    }

    avg = sum / n;
    printf("\nClass Average = %.2f\n", avg);
    printf("\nStudents scoring >= Class Average:\n");
    for (i = 0; i < n; i++)
    {
        if (s[i].marks >= avg)
        {
            printf("%s\n",s[i].name);
        }
    }
    return 0;
}