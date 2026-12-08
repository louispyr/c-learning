#include <stdio.h>

int main(void) {
    int i;
    for (i = 0; i < 10; i++) {
        if (i == 4)
            break;
        printf("%d ", i);
    }
    printf("Ende\n");

    int i2;
    for (i2 = 0; i2 < 10; i2++) {
        if (i2 == 4)
            continue;
        printf("%d ", i2);
    }
    printf("Ende\n");

    return 0;
}
