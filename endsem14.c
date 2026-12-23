// #include <stdio.h>
// int main()
// {
//     char arr[100];
//     int word = 1;
//     printf("Enter a string : ");
//     gets(arr);
//     int i = 0;
//     while (arr[i] != '\0')
//     {
//         if (arr[i] == ' ')
//         {
//             word++;
//         }
//         i++;
//     }
//     printf("Total no of words are : %d", word);
//     return 0;
// }

int fib(int p) {
    if (p == 0)
        return 0;          // Base Case 1
    else if (p == 1)
        return 1;          // Base Case 2
    else
        return fib(p - 1) + fib(p - 2);  // Recursive Case
}

int main() {
    int n = 5, i;
    for (i = 0; i < n; i++) {
        printf("%d ", fib(i));
    }
    return 0;
}