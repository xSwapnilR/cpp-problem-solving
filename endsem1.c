// #include <stdio.h>
// int main()
// {

//     int i = 1, j;
//     while (i <= 5)
//     {
//         printf("\n");
//         j = 1;
//         while (j <= i)
//         {
//             printf("*");
//             j++;
//         }

//         i++;
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int i = 1, j, blank;
// while (i<=5) {
//     blank = 1; 
//     while(blank <= 5 - i) {
//         printf(" ");
//         blank++;
//     } 
//     j = 1;
//     while(j<=i) {
        
//         printf("*");
//         j++;
//     }
    
//     i++;
//      printf("\n");
// }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int i = 1,j;
//     while (i<=5) {
//         printf("\n");
//         j = 5; 
//         while (j>=i) {
//             printf("*");
//             j--;
//         }
//         i++;
       
        
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int i, j ,n;
//     printf("enter value of n: ");
//     scanf("%d",&n);
//     while (n>0) {
// printf("\n");
// i = 1; 
// while (i<=n) {
//     printf("*");
//     i++;
// }

// n = n-1 ;
//     }
    
//     return 0;
// }

#include <stdio.h>

int main() {
    int i,n;
    printf("n: ");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++) {
printf("%d",i);

    }
    return 0;
}