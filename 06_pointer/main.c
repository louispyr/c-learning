#include <stdio.h>

int main() {

    int alter = 25;
    int *zeiger = &alter;

    printf("Wert von alter: %d\n", alter);
    printf("Speicheradresse von alter: %p\n", &alter);

    printf("Wert des Zeigers (die Adresse): %p\n", zeiger);
    printf("Wert, auf den der Zeiger zeigt: %d\n", *zeiger);

    *zeiger = 30;
    printf("Neuer Wert von alter: %d\n", alter);

    return 0;
}
