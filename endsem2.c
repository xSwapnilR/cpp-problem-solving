// #include <stdio.h>
// int main() {
//     int n, sum = 0; ;
//     printf("Enter the number of elements in array: ");
//     scanf("%d",&n);
//     printf("Enter %d elements",n);
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         scanf("%d",&arr[i]);
//     }
//     for (int i = 0; i<n; i++) {
//         sum = sum + arr[i];
//     }
//     printf("Sum of array is: %d",sum);

//     return 0;
// }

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
    int oddsum = 0;
    int evensum = 0;
    for(int i = 0; i<n; i++) {
        if(arr[i]%2==0) {
            evensum = evensum + arr[i];

        }else {
            oddsum = oddsum +arr[i];
        }

    }
    printf("Sum of odd numbers in array is %d\n",oddsum);
    printf("Sum of even numbers in array is %d",evensum);
    return 0;
}