#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    for (i = 1; i <= n; i++)
    {
        sum += i;
    }

    printf("Sum of first %d natural numbers is %d\n", n, sum);
    return 0;
}