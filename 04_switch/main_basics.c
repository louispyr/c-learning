#include <stdio.h>

int main(void) {

    char c;
    scanf("%c", &c);

    switch (c) {
        case 'j':
        case 'J': printf("Weiter\n"); break;
        case 'n':
        case 'N': printf("Stopp\n");  break;
        default:  printf("Ungueltige Eingabe\n");
    }

    return 0;
}
