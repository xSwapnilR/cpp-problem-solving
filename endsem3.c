#include <stdio.h>

int main() {
    int n;
     printf("Enter the number of elements in array: ");
      scanf("%d",&n);
      printf("Enter %d elements",n);
       int arr[n];
     for (int i = 0; i < n; i++) {
      scanf("%d",&arr[i]);
     }
      int max = arr[0];
     for (int i = 1; i<n; i++) {
       
        if (arr[i]>max) {
            max = arr[i] ;
        }
     }
printf("Maximum element in array is %d",max);
     return 0;
    }