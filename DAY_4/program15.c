#include <stdio.h>

int main() {
    int n, original, temp, digits = 0, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    original = n;

    if (n < 0) {
        temp = -n;
    } else {
        temp = n;
    }

    int countTemp = temp;
    while (countTemp > 0) {
        digits++;
        countTemp /= 10;
    }

    int calcTemp = temp;
    while (calcTemp > 0) {
        int lastDigit = calcTemp % 10;
        
        int powerVal = 1;
        for (int i = 0; i < digits; i++) {
            powerVal *= lastDigit;
        }
        
        sum += powerVal;
        calcTemp /= 10;
    }

    if (n >= 0 && sum == original) {
        printf("%d is an Armstrong number.\n", original);
    } else {
        printf("%d is not an Armstrong number.\n", original);
    }

    return 0;
}