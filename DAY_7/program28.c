#include <stdio.h>

int reverse(int n, int rev) {
    if (n == 0) {
        return rev;
    }
    return reverse(n / 10, rev * 10 + n % 10);
}

int main() {
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    int sign = 1;
    int temp = n;
    if (temp < 0) {
        sign = -1;
        temp = -temp;
    }

    int result = sign * reverse(temp, 0);
    printf("Reversed: %d\n", result);

    return 0;
}