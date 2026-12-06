#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX_CADENA 1000

int obtenerTotalVocales(const char str[]) {
    int total = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char letra = tolower((unsigned char)str[i]);

        if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u') {
            total++;
        }
    }

    return total;
}

int main() {
    char cadena[MAX_CADENA];

    printf("Introduce una frase: ");
    if (fgets(cadena, sizeof(cadena), stdin) != NULL) {
        int totalVocales = obtenerTotalVocales(cadena);
        printf("El numero total de vocales es: %d\n", totalVocales);
    }
    return 0;
}
