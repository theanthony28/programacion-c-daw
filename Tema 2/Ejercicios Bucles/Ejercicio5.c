##include <stdio.h>

int main(void) {
    int acumuladora = 0; // Empieza en 0
    int n = 6;

    // Empezamos en i = 1 (evita dividir por 0) y llegamos hasta i < n (divisores propios)
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            acumuladora += i;
        }
    }

    if (n == acumuladora) {
        printf("Es perfecto\n");
    } else {
        printf("No es perfecto\n");
    }

    printf("Suma de divisores: %d\n", acumuladora);

    return 0;
}