#include <stdio.h>

int main() {
    short numero = 32767;

    printf("Valor inicial (máximo): %d\n", numero);

    // Sumamos 1 para provocar el desbordamiento
    numero = numero + 1;

    // Mostramos el nuevo valor tras el desbordamiento
    printf("Valor después de sumar 1: %d\n", numero);

    return 0;
}