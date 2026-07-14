#include <stdio.h>

int main() {
    int n, original, temp;
    int reversed = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    original = n;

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

    if (original < 0) {
        reversed = -reversed;
    }

    if (original == reversed) {
        printf("%d is a palindrome.\n", original);
    } else {
        printf("%d is not a palindrome.\n", original);
    }

    return 0;
}