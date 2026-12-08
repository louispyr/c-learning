#include <stdio.h>

int main(void) {
    int wahl;

    do {
    printf("Waehle aus:\n");
    printf("1-Spielen\n");
    printf("2-Optionen\n");
    printf("3-Beenden\n");
    scanf("%d", &wahl);

    switch (wahl) {
        case 1:  printf("Du spielst jetzt\n"); break;
        case 2:  printf("Du bist in denn Optionen\n"); break;
        case 3:  printf("Du hast das Spiel beendet\n"); break;
        default: printf("Ungueltige eingabe\n"); break;
    }
    } while (wahl != 3);
}
