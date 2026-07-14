#include <stdio.h>

int main() {
    int n, original, temp;
    int sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    original = n;

    if (n < 0) {
        temp = -n;
    } else {
        temp = n;
    }

    if (n == 0) {
        sum = 1; 
    } else {
        while (temp > 0) {
            int lastDigit = temp % 10;
            
            int fact = 1;
            for (int i = 1; i <= lastDigit; i++) {
                fact *= i;
            }
            
            sum += fact;
            temp /= 10;
        }
    }

    if (n >= 0 && sum == original) {
        printf("%d is a strong number.\n", original);
    } else {
        printf("%d is not a strong number.\n", original);
    }

    return 0;
}