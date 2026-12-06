#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3

int sumarDiagonalPrincipal(const int matriz[][COLUMNAS], int filas) {
    int suma = 0;
    for (int i = 0; i < filas; i++) {
        suma += matriz[i][i];
    }
    return suma;
}

void pedirMatriz(int matriz[][COLUMNAS], int filas) {
    printf("Introduce todos los %d elementos (%dx%d):\n", filas * COLUMNAS, filas, COLUMNAS);
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

void mostrarMatriz(const int matriz[][COLUMNAS], int filas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int miMatriz[FILAS][COLUMNAS];

    pedirMatriz(miMatriz, FILAS);
    printf("\nMatriz introducida:\n");
    mostrarMatriz(miMatriz, FILAS);

    int sumaDiagonalResultado = sumarDiagonalPrincipal(miMatriz, FILAS);
    printf("\nLa suma de la diagonal principal es: %d\n", sumaDiagonalResultado);

    return 0;
}