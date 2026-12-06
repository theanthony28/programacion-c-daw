#include <stdio.h>

#define TOTAL_DIGITOS 10

// Función para calcular las frecuencias de cada dígito
void contarDigitos(long long numero, int frecuencias[]) {
    // Inicializar el array de frecuencias a 0
    for (int i = 0; i < TOTAL_DIGITOS; i++) {
        frecuencias[i] = 0;
    }

    // Gestionar números negativos
    if (numero < 0) {
        numero = -numero;
    }

    // Caso especial: si el número introducido es exactamente 0
    if (numero == 0) {
        frecuencias[0] = 1;
        return;
    }

    // Algoritmo de extracción por restos sucesivos
    while (numero > 0) {
        int digito = numero % 10;
        frecuencias[digito]++;
        numero /= 10;
    }
}

// Función para mostrar solo los dígitos que hayan aparecido (o todos)
void mostrarFrecuencias(const int frecuencias[]) {
    printf("\nFrecuencia de digitos:\n");
    for (int i = 0; i < TOTAL_DIGITOS; i++) {
        if (frecuencias[i] > 0) { // Opcional: mostrar solo los que aparecen al menos 1 vez
            printf("Digito %d: %d vez/veces\n", i, frecuencias[i]);
        }
    }
}

int main() {
    long long numero;
    int frecuencias[TOTAL_DIGITOS];

    printf("Introduce un numero entero: ");
    scanf("%lld", &numero);

    contarDigitos(numero, frecuencias);
    mostrarFrecuencias(frecuencias);

    return 0;
}