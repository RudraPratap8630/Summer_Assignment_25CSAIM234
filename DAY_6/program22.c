#include <stdio.h>

int main() {
    long long binary;
    int decimal = 0, base = 1;

    printf("Enter a binary number: ");
    scanf("%lld", &binary);

    while (binary > 0) {
        int last_digit = binary % 10;
        decimal = decimal + last_digit * base;
        binary = binary / 10;
        base = base * 2;
    }

    printf("Decimal: %d\n", decimal);

    return 0;
}
