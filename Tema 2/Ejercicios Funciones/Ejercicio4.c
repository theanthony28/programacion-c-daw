#include <stdio.h>
#include <stdlib.h> // Necesaria para abs()

int suma(int n) {
    int total = 0;
    n = abs(n);

    while (n > 0) {
        total += n % 10;
        n /= 10;
    }

    return total;
}

int main(void) {
    int n = -1234;
    printf("La suma de los digitos es: %d\n", suma(n));

    return 0;
}