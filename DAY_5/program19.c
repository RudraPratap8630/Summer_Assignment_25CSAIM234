#include <stdio.h>

int main() {
    int n, temp;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n < 0) {
        temp = -n;
    } else {
        temp = n;
    }

    printf("Factors of %d are: ", n);

    if (temp == 0) {
        printf("All non-zero integers\n");
    } else {
        for (int i = 1; i <= temp; i++) {
            if (temp % i == 0) {
                printf("%d ", i);
            }
        }
        printf("\n");
    }

    return 0;
}