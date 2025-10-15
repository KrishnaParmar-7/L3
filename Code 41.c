#include <stdio.h>

int main() {
    int n, i;
    float value, sum = 0.0, mean;

    printf("Enter how many values: ");
    scanf("%d", &n);

    printf("Enter %d values:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &value);
        sum += value;
    }

    mean = sum / n;

    printf("Sum = %.2f\n", sum);
    printf("Mean = %.2f\n", mean);

    return 0;
}
