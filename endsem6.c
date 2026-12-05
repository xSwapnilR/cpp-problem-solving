// #include <stdio.h>

// int main() {
//     int n;
//     printf("n: ");
//     scanf("%d",&n);
//     int i = 1;
//     while (i<=n) {
//         int j=n;
//         while(j>=i) {
//             printf("*");
//             j--;
//         }
//         printf("\n");
//         i++;
//     }
//     return 0;
// }                   


// #include <stdio.h>
// int main() {
//     int n;
//     printf("n: ");
//     scanf("%d",&n);
//     int i=1;
// while (i<= n) {
//     int j=1;
//     while (j<=2*i-1) {
//         printf("*");
//         j++;
//     }
//     printf("\n");
//     i++;
    
// }
//     return 0;

// }


#include <stdio.h>
int main (){
 int i = 8;
 int *j;
 j = &i;
 printf("add i= %u\n",&i);
 printf("add i= %u\n",j);
 printf("add j= %u\n",&j);
 printf("value i= %d\n",i);
 printf("value i= %d\n",*(&i));
 printf("value i= %d\n",*j);
}