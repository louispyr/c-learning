#include <stdio.h>

static unsigned long long fibo(unsigned long long x) {
    if (x==0) {
        return 0;
    }
    if (x == 1) {
        return 1;
    }
    return fibo(x-1) + fibo(x-2);
}


int main() {
    int x;
    printf("Gebe die Stelle deiner Fibonacci Zahl ein:\n");
    scanf("%d", &x);
    printf("%d", fibo(x));
}

//  0  1  1  2  3  5  8 13 21
// (0)(1)(2)(3)(4)(5)(6)(7)(8)