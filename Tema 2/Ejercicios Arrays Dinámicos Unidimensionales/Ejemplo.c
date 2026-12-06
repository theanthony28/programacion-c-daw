#include <stdio.h>
#include <stdlib.h> // Necesaria para malloc, calloc, realloc y free

int main(void) {
    int size = 5;
    int* numeros = NULL; // 1. Siempre inicializamos el puntero a NULL

    // 2. Reservamos memoria para 'size' enteros usando sizeof(*numeros)
    numeros = malloc(size * sizeof(*numeros));

    // 3. Comprobamos si la reserva ha fallado antes de tocar la memoria
    if (numeros == NULL) {
        printf("Error: no se pudo asignar memoria.\n");
        return 1; // Salimos indicando error
    }

    // 4. Rellenamos y usamos el array exactamente igual que uno estático
    for (int i = 0; i < size; i++) {
        numeros[i] = (i + 1) * 10; // Guarda 10, 20, 30, 40, 50
    }

    // Mostramos su contenido
    for (int i = 0; i < size; i++) {
        printf("Posicion %d: %d\n", i, numeros[i]);
    }

    // 5. Liberamos la memoria cuando ya no la necesitamos (evita memory leaks)
    free(numeros);
    numeros = NULL; // Buena práctica para que no apunte a memoria ya liberada

    return 0;
}