#include <stdio.h>
struct Patient {
    char name[20];
    char disease[20];
    int age;

};

int main() {
    struct Patient p[100];
int n,i;
printf("Enter the number of patients: ");
scanf("%d",&n);
for (i=0;i<n;i++) {
    printf("Enter the name ,disease and age of patient %d ",i+1);
    scanf("%s %s %d", p[i].name,p[i].disease,&p[i].age);

}
for (i=0;i<n;i++) {
    if (p[i].age>60) {
    printf("Name: %s\n",p[i].name);
   }
}
    return 0;
}