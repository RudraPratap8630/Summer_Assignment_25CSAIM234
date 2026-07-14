#include <stdio.h>

int main() {
    double x;
    int n;
    double result = 1.0;

    printf("Enter base (x): ");
    scanf("%lf", &x);
    printf("Enter exponent (n): ");
    scanf("%d", &n);

    int abs_n = n;
    if (n < 0) {
        abs_n = -n;
    }

    for (int i = 0; i < abs_n; i++) {
        result *= x;
    }

    if (n < 0) {
        result = 1.0 / result;
    }

    printf("Result: %lf\n", result);

    return 0;
}