#include <stdio.h>

int main() {
    int n, temp;
    int reversed = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    int isNegative = (n < 0);
    
    if (n < 0) {
        temp = -n;
    } else {
        temp = n;
    }

    while (temp > 0) {
        int lastDigit = temp % 10;
        reversed = (reversed * 10) + lastDigit;
        temp /= 10;
    }

    if (isNegative) {
        reversed = -reversed;
    }

    printf("Reversed number: %d\n", reversed);

    return 0;
}