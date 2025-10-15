#include <stdio.h>

int main() {
    int i, boys = 0, girls = 0;
    char gender;

    printf("Enter gender of 50 students (B for boy, G for girl):\n");
    for (i = 1; i <= 50; i++) {
        printf("Student %d: ", i);
        scanf(" %c", &gender);  // Note the space before %c to consume any leftover newline

        if (gender == 'B' || gender == 'b') {
            boys++;
        } else if (gender == 'G' || gender == 'g') {
            girls++;
        } else {
            printf("Invalid input. Please enter B or G.\n");
            i--; // Repeat this iteration
        }
    }

    printf("\nTotal Boys: %d\n", boys);
    printf("Total Girls: %d\n", girls);

    return 0;
}
