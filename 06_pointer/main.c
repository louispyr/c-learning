#include <stdio.h>

void reloadAll(int *weapons, int size) {
    for (int i = 0; i < size; ++i) {
        weapons[i] = 30;
    }
}

int main(void) {
    int weapons[3] = {30, 0, 10};
    reloadAll(weapons, 3);          // Array-Name = Adresse, kein &
    printf("Schrotflinte: %d\n", weapons[2]);
    printf("Pistole: %d\n", weapons[1]);
    printf("Sturmgewehr: %d\n", weapons[0]);
    return 0;
}