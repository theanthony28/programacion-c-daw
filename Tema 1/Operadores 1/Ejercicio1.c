#include <stdio.h>

int main() {
    int numero;

    // 1. Pedimos el numero al usuario
    printf("Por favor, introduce el numero entero: ");

    // 2. Leemos el numero introducido y lo guardamos en la variable 'numero'
    scanf("%d", &numero);

    // 3. Mostramos el numero por pantalla
    printf("El numero introducido es: %d\n", numero);

    return 0;
}