#include <stdio.h>

#define MAX_CADENA 1000

// 1. Función para cifrar
void cifrarCesar(const char origen[], char destino[], int k) {
    int i = 0;
    k = (k % 26 + 26) % 26;

    for (i = 0; origen[i] != '\0'; i++) {
        char c = origen[i];

        if (c >= 'a' && c <= 'z') {
            destino[i] = 'a' + (c - 'a' + k) % 26;
        } else if (c >= 'A' && c <= 'Z') {
            destino[i] = 'A' + (c - 'A' + k) % 26;
        } else {
            destino[i] = c;
        }
    }
    destino[i] = '\0';
}

// 2. Función para descifrar: reutiliza cifrar con la rotación complementaria
void descifrarCesar(const char origen[], char destino[], int k) {
    cifrarCesar(origen, destino, 26 - (k % 26));
}

int main() {
    char original[MAX_CADENA] = "Hola Mundo, Cifrado Cesar 2026!";
    char cifrado[MAX_CADENA];
    char descifrado[MAX_CADENA];
    int desplazamiento = 3;

    printf("Texto original:    %s\n", original);

    // Cifrar
    cifrarCesar(original, cifrado, desplazamiento);
    printf("Texto cifrado (k=%d): %s\n", desplazamiento, cifrado);

    // Descifrar
    descifrarCesar(cifrado, descifrado, desplazamiento);
    printf("Texto recuperado:  %s\n", descifrado);

    return 0;
}