#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3

// Muestra la matriz por consola alineada en formato tabla
void mostrarMatriz(const int matriz[][COLUMNAS], int filas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }
}

// Pide los elementos de la matriz al usuario por teclado
void pedirMatriz(int matriz[][COLUMNAS], int filas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("Introduce elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

int main(void) {
    int miMatriz[FILAS][COLUMNAS];

    pedirMatriz(miMatriz, FILAS);
    printf("\nMatriz introducida:\n");
    mostrarMatriz(miMatriz, FILAS);

    return 0;
}