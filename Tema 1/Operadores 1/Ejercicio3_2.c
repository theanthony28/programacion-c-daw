#include <stdio.h>

int main() {
    short numero = -32768;

    printf("Valor inicial (mínimo): %d\n", numero);

    // Restamos 1 para provocar el desbordamiento por abajo
    numero = numero - 1;

    // Mostramos el resultado tras la resta
    printf("Valor después de la resta 1: %d\n", numero);

    return 0;
}