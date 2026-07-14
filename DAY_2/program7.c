#include <stdio.h>

int main() {
    int n, temp;
    int product = 1;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n == 0) {
        product = 0;
    } else {
        if (n < 0) {
            temp = -n;
        } else {
            temp = n;
        }

        while (temp > 0) {
            product *= (temp % 10);
            temp /= 10;
        }
    }

    printf("Product of digits: %d\n", product);

    return 0;
}