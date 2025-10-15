#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Digits of %d are:\n", num);

    while (num != 0) {
        int digit = num % 10;
        printf("%d\n", digit);
        num /= 10;
    }

    return 0;
}
