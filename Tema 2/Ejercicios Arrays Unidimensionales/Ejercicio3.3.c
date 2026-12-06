#include <stdio.h>

#define TAM 5

void copiarArray(int origen[], int destino[], int tam) {
    for (int i = 0; i < tam; i++) {
        destino[i] = origen[i];
    }
}

void mostrarArray(int array[], int tam) {
    for (int i = 0; i < tam; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

int main(void) {
    int numeros1[TAM] = { 10, 20, 30, 40, 50 };
    int numeros2[TAM];

    copiarArray(numeros1, numeros2, TAM);
    
    printf("Array destino copiado:\n");
    mostrarArray(numeros2, TAM);

    return 0;
}