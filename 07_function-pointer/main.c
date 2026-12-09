#include <stdio.h>

void tausche_p(int *pu, int *pv) {
    int h = *pu; // h ist ein normales int und bekommt den WERT, auf den pu zeigt, also 7
    *pu = *pv;
    *pv = h;

}

int main() {
    int a = 7, b = 21;
    tausche_p(&a, &b);
    printf("%d %d", a, b);
    return 0;
}
