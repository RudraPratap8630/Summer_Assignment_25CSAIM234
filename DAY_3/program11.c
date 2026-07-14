#include <stdio.h>

int main() 
{
    int n1, n2, a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &n1, &n2);

    a = n1;
    b = n2;

    if (a < 0) {
        a = -a;
    }
    if (b < 0) {
        b = -b;
    }

    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    printf("GCD of %d and %d is %d\n", n1, n2, a);

    return 0;
}