#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX_CADENA 1000
#define TOTAL_LETRAS 26

// Función para contar la frecuencia de cada letra (case-insensitive)
void contarLetras(const char cadena[], int contador[]) {
    // Inicializar el array de frecuencias a cero
    for (int i = 0; i < TOTAL_LETRAS; i++) {
        contador[i] = 0;
    }

    for (int i = 0; cadena[i] != '\0'; i++) {
        char letra = tolower((unsigned char)cadena[i]);

        if (letra >= 'a' && letra <= 'z') {
            contador[letra - 'a']++;
        }
    }
}

// Función para mostrar las frecuencias encontradas
void mostrarFrecuencias(const int contador[]) {
    printf("\nFrecuencia de letras:\n");
    for (int i = 0; i < TOTAL_LETRAS; i++) {
        if (contador[i] > 0) {
            printf("%c: %d vez/veces\n", 'a' + i, contador[i]);
        }
    }
}

int main() {
    char cadena[MAX_CADENA];
    int contador[TOTAL_LETRAS];

    printf("Introduce una cadena: ");
    if (fgets(cadena, sizeof(cadena), stdin) != NULL) {
        contarLetras(cadena, contador);
        mostrarFrecuencias(contador);
    }

    return 0;
}