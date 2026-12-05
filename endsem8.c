#include <stdio.h>

int main() {
    int arr[50], n, num, index;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {          // 0 se n-1 tak input lein
        scanf("%d", &arr[i]);
    }

    printf("Enter number and index (0 to %d): ", n);
    scanf("%d %d", &num, &index);          // Pehle input lein

    // Piche se elements ko 1 step right shift karein
    for (int i = n - 1; i >= index; i--) {
        arr[i + 1] = arr[i];
    }

    arr[index] = num;                      // Khali jagah par number dalein
    n++;                                   // Array ka size 1 badhayein

    printf("The new array is: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}