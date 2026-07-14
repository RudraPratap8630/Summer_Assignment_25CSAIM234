#include <stdio.h>

int main() 
{
    int n1, n2, a, b;
    int gcd, lcm;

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

    gcd = a;

    if (gcd == 0) {
        lcm = 0;
    } else {
        int tempN1 = n1;
        int tempN2 = n2;
        if (tempN1 < 0) {
            tempN1 = -tempN1;
        }
        if (tempN2 < 0) {
            tempN2 = -tempN2;
        }
        lcm = (tempN1 / gcd) * tempN2;
    }

    printf("LCM of %d and %d is %d\n", n1, n2, lcm);

    return 0;
}