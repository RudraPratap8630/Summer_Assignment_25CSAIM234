#include <stdio.h>

int main() {
    long long n;
    long long largest_factor = -1;

    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    long long original = n;

    // Handle negative numbers, 0, and 1
    if (n < 0) {
        n = -n;
    }

    if (n <= 1) {
        printf("No prime factors exist for %lld.\n", original);
        return 0;
    }

    // Step 1: Divide out all the 2s
    while (n % 2 == 0) {
        largest_factor = 2;
        n /= 2;
    }

    // Step 2: Look for odd factors up to sqrt(n)
    for (long long i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            largest_factor = i;
            n /= i;
        }
    }

    // Step 3: If n is still greater than 2, then n itself is prime
    if (n > 2) {
        largest_factor = n;
    }

    printf("The largest prime factor of %lld is %lld.\n", original, largest_factor);

    return 0;
}