#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n <= 1) {
        sum = 0;
    } else {
        for (int i = 1; i <= n / 2; i++) {
            if (n % i == 0) {
                sum += i;
            }
        }
    }

    if (n > 1 && sum == n) {
        printf("%d is a perfect number.\n", n);
    } else {
        printf("%d is not a perfect number.\n", n);
    }

    return 0;
}