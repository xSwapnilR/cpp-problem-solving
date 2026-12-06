#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements in array: ");
    scanf("%d",&n);
    printf("Enter %d elements",n);
    int arr[n];
    for (int i=0;i<n;i++) {
        scanf("%d",arr[i]);
    }

    int maxelement = arr[0];
    int minelement = arr[0];    
    for (int i =1; i<n;i++) {
        if (arr[i]>maxelement) {
           maxelement = arr[i];
        }
        if (arr[i]<minelement) {
            minelement = arr[i];
        }

    }
    printf("Max element : %d",maxelement);
    printf("Min element : %d",minelement);
    return 0;
}