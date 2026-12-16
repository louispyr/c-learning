#include <stdio.h>

static int fakultaet(unsigned long long n) {
    if (n == 0) {
        return 1;
    }
    return n * fakultaet(n - 1);
}

int main() {
    int input;

    do {
        int n;
        printf("Gebe einen Ganzzahl ein von der die Falkutaet berechnet werden soll:\n");
        scanf("%d", &n);
        printf("%d! = %d", n ,fakultaet(n));
        printf("\nWollen Sie eine eine weitere Falkutaet berechenn?\n1 - Ja\n0- Nein\n");
        scanf("%d", &input);
    } while (input == 1);
}