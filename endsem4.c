#include <stdio.h>

int main()
{
    int n, i, j;
    printf("Enter the number of elements in array: ");
    scanf("%d", &n);
    printf("Enter %d elements", n);
    int arr[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (arr[i]>arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Sorted array with the help of Selection sort is : \n");
    for (i=0;i<n;i++) {
        printf("%d ",arr[i]);
    }

    return 0;
}