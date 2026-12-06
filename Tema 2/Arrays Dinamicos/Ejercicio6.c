#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Recibe el string como constante para impedir cualquier modificación
int contar_caracteres(const char* str) {
    if (str == NULL) {
        return 0;
    }

    // Puntero dinámico auxiliar que apunta al inicio del string constante
    const char* ptr = str;

    // Avanzamos el puntero hasta encontrar el terminador nulo ('\0')
    while (*ptr != '\0') {
        ptr++;
    }

    // La diferencia de direcciones de memoria devuelve la longitud exacta
    return (int)(ptr - str);
}

int main() {
    // Reserva dinámica de memoria para la cadena de prueba
    char* cadena = (char*)malloc(100 * sizeof(char));
    if (cadena == NULL) {
        printf("Error al reservar memoria.\n");
        return 1;
    }

    printf("Introduzca una cadena: ");
    if (fgets(cadena, 100, stdin) != NULL) {
        // Eliminamos el salto de línea final de fgets
        cadena[strcspn(cadena, "\n")] = '\0';

        int longitud = contar_caracteres(cadena);
        printf("La cadena \"%s\" tiene %d caracteres.\n", cadena, longitud);
    }

    // Liberamos la memoria dinámica
    free(cadena);

    return 0;
}