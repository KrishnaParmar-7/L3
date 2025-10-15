#include <stdio.h>

int main() {
    int n, i, sum = 0;

    printf("Enter the upper limit: ");
    scanf("%d", &n);

    for (i = 13; i <= n; i += 13) {
        sum += i;
    }

    printf("Sum of numbers divisible by 13 up to %d is: %d\n", n, sum);

    return 0;
}
