#include <stdio.h>

int main(void) {

    struct kitSword {
        int hearts;
        int points;
    };

    struct kitSword player0;
    player0.hearts = 3;
    player0.points = 0;

    do {
        int input;

        printf("\n1 - punch\n");
        printf("2 - get hurt\n");
        printf("3 - view statistics\n");
        printf("4 - exit\n");
        scanf("%d", &input);

        switch (input) {
            case 1: player0.points += 10; break;
            case 2: player0.hearts -= 1; break;
            case 3: printf("hearts: %d points: %d\n", player0.hearts, player0.points); break;
            case 4: printf("thank you for playing!\n"); return 0;
                default: printf("invalid selection!");
        }

        } while (player0.hearts > 0);

        printf("\nYou died");

        return 0;
}
