#include <stdio.h>

int main(void) {
    int suma = 0;
    int n = 10;

    for (int i = 0; i <= n; i++) {
        if (i % 2 != 0) {
            printf("%d ", i);
            suma += i; // Sumamos el número impar 'i', no 1
        }
    }
    printf("\nSuma total: %d\n", suma);

    return 0;
}