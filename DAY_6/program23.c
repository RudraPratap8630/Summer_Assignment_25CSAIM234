#include <stdio.h>

int main() {
    int n, count = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    unsigned int temp = n;
    while (temp > 0) {
        count += temp & 1;
        temp >>= 1;
    }

    printf("Set bits: %d\n", count);

    return 0;
}