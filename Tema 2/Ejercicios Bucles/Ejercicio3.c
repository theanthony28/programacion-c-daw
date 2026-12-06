#include <stdio.h>

int main(void) {
    unsigned long long acumuladora = 1;
    int n = 10;

    for (int i = 1; i <= n; i++) { // Punto y coma antes de i++
        acumuladora *= i;
    }

    printf("\nFactorial: %llu\n", acumuladora);
    return 0;
}