#include <stdio.h>
int main()
{
    int n, n1, n2;
    printf("\nWelcome to the calculator\n");
    printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
    do
    {
        printf("Enter any one operation to perform (1-4)\n");
        scanf("%d", &n);

        if (n >= 1 && n <= 4)
        {
            printf("\nEnter the value of two numbers ");
            scanf("%d %d", &n1, &n2);
        }
        switch (n)
        {
        case 1:
            printf("\nAddition %d + %d = %d", n1, n2, n1 + n2);
            break;
        case 2:
            printf("\nSubtraction %d - %d = %d", n1, n2, n1 - n2);
            break;
        case 3:
            printf("\nMultiplication %d * %d = %d", n1, n2, n1 * n2);
            break;
        case 4:
            if (n2 != 0)
            {
                printf("\nDivision %d / %d = %d", n1, n2, n1 / n2);
            }
            else
            {
                printf("Invalid input !");
            }
            break;
        case 0:
            printf("Exiting the calculator ");
            break;
        default:
            printf("\nPlease enter valid input between 1-4");
        }
    } while (n < 0);
    return 0;
}