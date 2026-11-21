#include <stdio.h>
struct date {
    int day ;
    char month[20];
    int year ;
};
int checkdate(struct date p1, struct date p2) {
    int d = strcmp(p1.month, p2.month);

    if (d != 0 || p1.year != p2.year || p1.day != p2.day)
        return 0;
    else
        return 1;
}
int main () {
    struct date d1;
    struct date d2;
    int flag;
    printf("Enter the day , month and year(for first p1) :");
    scanf("%d %s %d", &d1.day, d1.month, &d1.year); 

    printf("Enter the day , month and year(for second p2) :");
    scanf("%d %s %d", &d2.day, d2.month, &d2.year); 
flag = checkdate(d1,d2);
if (flag == 1) {
    printf("Dates are identitical");
} else {
    printf("date are not identitical");
}
return 0;
}

