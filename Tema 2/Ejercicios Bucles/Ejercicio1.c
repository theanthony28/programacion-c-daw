#include <stdio.h>

int main(void) {
    int suma = 0;
    int n = 10;

    for (int i = 0; i <= n; i++) {
        printf("%d ", i);
        suma += i; // Sumamos el valor de 'i', no 1
    }
    printf("\nSuma total: %d\n", suma);

    return 0;
}