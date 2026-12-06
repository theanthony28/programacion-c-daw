
#include <stdio.h>

/**
 * @brief Funcion auxiliar recursiva que imprime los bits.
 */
void imprimir_bits(int num) {
    if (num == 0) {
        return;
    }

    imprimir_bits(num / 2);

    printf("%d", num % 2);
}

/**
 * @brief Convierte un numero entero no negativo a binario.
 */
void decimal_a_binario(int n) {
    if (n < 0) {
        printf("Error: solo numeros enteros no negativos.\n");
        return;
    }

    if (n == 0) {
        printf("0");
        return;
    }

    imprimir_bits(n);
}

int main() {
    int numero;

    printf("Introduce un numero entero positivo: ");

    if (scanf("%d", &numero) != 1 || numero < 0) {
        printf("Error: entrada no valida. Introduce un entero >= 0.\n");
        return 1;
    }

    printf("El numero %d en binario es: ", numero);

    decimal_a_binario(numero);

    printf("\n");

    return 0;
}
