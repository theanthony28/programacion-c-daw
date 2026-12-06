#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
    char string[20] = "String base";
    char substring[20] = "";
    int posicion = 0;

    printf("Introduce el string base: ");
    fgets(string, sizeof(string), stdin);
    string[strcspn(string, "\n")] = '\0'; // Elimina el salto de linea final

    printf("Introduce cuantos caracteres quieres copiar: ");
    scanf_s("%d", &posicion);

    // Validamos que no sea negativo ni exceda el espacio util del destino
    if (posicion < 0 || posicion >= (int)sizeof(substring)) {
        printf("Error: posicion fuera de rango (debe estar entre 0 y %zu).\n", sizeof(substring) - 1);
        return 1;
    }

    strncpy_s(substring, sizeof(substring), string, (size_t)posicion);

    printf("Substring resultante: %s\n", substring);

    return 0;
}