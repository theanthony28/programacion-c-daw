#include <stdio.h>

#define TAM 6

void buscarParSuma(const int arr[], int tam, int objetivo) {
    int encontrado = 0;
    for (int i = 0; i < tam; i++) {
        for (int j = i + 1; j < tam; j++) {
            if (arr[i] + arr[j] == objetivo) {
                printf("Se encontro un par: %d + %d = %d\n", arr[i], arr[j], objetivo);
                encontrado = 1;
            }
        }
    }
    if (!encontrado) {
        printf("No se encontro ningun par que sume %d.\n", objetivo);
    }
}

int main() {
    int numeros[TAM] = { 9, 7, 8, -4, 0, 6 };
    int objetivo = 15;

    buscarParSuma(numeros, TAM, objetivo);

    return 0;
}