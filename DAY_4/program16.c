#include <stdio.h>

int main() {
    int start, end;

    printf("Enter the starting number: ");
    scanf("%d", &start);

    printf("Enter the ending number: ");
    scanf("%d", &end);

    printf("Armstrong numbers in the range %d to %d are:\n", start, end);

    for (int i = start; i <= end; i++) {
        if (i < 0) {
            continue;
        }

        int digits = 0;
        int temp = i;

        if (temp == 0) {
            digits = 1;
        } else {
            while (temp > 0) {
                digits++;
                temp /= 10;
            }
        }

        temp = i;
        int sum = 0;
        while (temp > 0) {
            int lastDigit = temp % 10;
            int powerVal = 1;
            for (int j = 0; j < digits; j++) {
                powerVal *= lastDigit;
            }
            sum += powerVal;
            temp /= 10;
        }

        if (sum == i) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}