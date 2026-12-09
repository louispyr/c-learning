#include <stdio.h>

int main(void) {
    double number_1;
    double number_2;
    double result = 0;
    int method;

    do {
        do {
            printf("================Calculator================");
            printf("\nChoose your method of calculation:");
            printf("\n(1) Addition");
            printf("\n(2) Subtraction");
            printf("\n(3) Multiplication");
            printf("\n(4) Division");
            printf("\n(0) Exit\n");
            scanf("%d", &method);
            if (method < 0 || method > 4) {
                printf("\nInvalid input! Enter a number between 0 and 4.\n");
            }
        } while (method < 0 || method > 4);

        if (method == 0) {
            printf("\nThe program has ended.");
            printf("\n==========================================");
            printf("\n");
            printf("\nPress Enter to exit...\n");

            return 0;
        }

        printf("\nEnter your first number:\n");
        scanf("%lf", &number_1);
        printf("\nEnter your second number:\n");
        scanf("%lf", &number_2);

        if (method == 1) {
            result = number_1 + number_2;
        } else if (method == 2) {
            result = number_1 - number_2;
        } else if (method == 3) {
            result = number_1 * number_2;
        } else if (method == 4) {
            if (number_2 == 0) {
                printf("\nYou must not divide by 0!\n");
                continue;
            }

            result = number_1 / number_2;
        }

        printf("\n\nThe result is: %.2f\n", result);
    } while (method != 0);
}
