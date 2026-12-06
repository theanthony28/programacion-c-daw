#include <stdio.h>

int main() {

    int n = 0;
    int m = 10;
    int z = 0;

    int* p = &m;

    // Modificamos n
    p = &n;
    *p = 20;

    // Modificamos m
    p = &m;
    *p = 50;

    // Modificamos z
    p = &z;
    *p = 30;

    // Mostramos los valores finales
    printf("Valor de n: %d\n", n);
    printf("Valor de m: %d\n", m);
    printf("Valor de z: %d\n", z);

    return 0;
}