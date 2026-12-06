#include <stdio.h>
int n;
int main () {
    printf("Enter the number of elements in array: ");
    scanf("%d",&n);

    printf("Enter %d elements ", n);
    int arr[n];
    for (int i= 0; i<n; i++) {
        scanf("%d",&arr[i]);
    }
    int val,index;
    printf("enter the value to insert: ");
    scanf("%d",&val);
    printf("Index : ");
    scanf("%d",&index);

    for (int i = n; i >=index ; i--) {
        arr[i] = arr[i-1];
    }
    arr[index-1] = val;
    n++;

    printf("New array is \n");
    for (int i=0; i<n; i++) {
        printf("%d ",arr[i]);
    }
int del_pos;
    printf("\nEnter position to delete (1 to %d): ", n);
    scanf("%d", &del_pos);
    for (int i=del_pos -1; i<n-1;i++) {
        arr[i] = arr[i+1];

    }
    n--;
    printf("New aray after deletion is : \n");
    for (int i=0;i<n;i++) {
        printf("%d ",arr[i]);
    }
    return 0;
}