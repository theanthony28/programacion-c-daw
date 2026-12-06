#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3

// Función para pedir los elementos de una matriz por teclado
void pedirMatriz(int matriz[][COLUMNAS], int filas, const char *nombre) {
    printf("--- Introducir datos de la matriz %s (%dx%d) ---\n", nombre, filas, COLUMNAS);
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("%s[%d][%d]: ", nombre, i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    printf("\n");
}

// Función para imprimir una matriz en formato tabla
void mostrarMatriz(const int matriz[][COLUMNAS], int filas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }
}

// Función modular para restar dos matrices: resultado = A - B
void restarMatrices(const int A[][COLUMNAS], const int B[][COLUMNAS], int resultado[][COLUMNAS], int filas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            resultado[i][j] = A[i][j] - B[i][j];
        }
    }
}

int main(void) {
    int matrizA[FILAS][COLUMNAS];
    int matrizB[FILAS][COLUMNAS];
    int matrizResta[FILAS][COLUMNAS];

    // 1. Lectura de las dos matrices
    pedirMatriz(matrizA, FILAS, "A");
    pedirMatriz(matrizB, FILAS, "B");

    // 2. Operación de resta elemento a elemento
    restarMatrices(matrizA, matrizB, matrizResta, FILAS);

    // 3. Visualización de matrices y resultado
    printf("Matriz A:\n");
    mostrarMatriz(matrizA, FILAS);

    printf("\nMatriz B:\n");
    mostrarMatriz(matrizB, FILAS);

    printf("\nMatriz Resultado (A - B):\n");
    mostrarMatriz(matrizResta, FILAS);

    return 0;
}