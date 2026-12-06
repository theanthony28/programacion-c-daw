#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int** crearMatriz(int filas, int cols);
void liberarMatriz(int** mat, int filas);
void rellenarAleatoria(int** mat, int filas, int cols);
void imprimirMatriz(int* const* mat, int filas, int cols);
int** multiplicarMatrices(int* const* A, int filasA, int colsA,
                          int* const* B, int filasB, int colsB);

int main(void) {
    srand((unsigned)time(NULL));

    int filasA, colsA, filasB, colsB;
    printf("Dimensiones Matriz A (filas columnas): ");
    if (scanf("%d %d", &filasA, &colsA) != 2 || filasA <= 0 || colsA <= 0) return 1;

    printf("Dimensiones Matriz B (filas columnas): ");
    if (scanf("%d %d", &filasB, &colsB) != 2 || filasB <= 0 || colsB <= 0) return 1;

    if (colsA != filasB) {
        printf("Error: No se pueden multiplicar (columnas de A != filas de B).\n");
        return 1;
    }

    int** A = crearMatriz(filasA, colsA);
    int** B = crearMatriz(filasB, colsB);
    if (A == NULL || B == NULL) {
        liberarMatriz(A, filasA);
        liberarMatriz(B, filasB);
        return 1;
    }

    rellenarAleatoria(A, filasA, colsA);
    rellenarAleatoria(B, filasB, colsB);

    printf("\nMatriz A (%dx%d):\n", filasA, colsA);
    imprimirMatriz(A, filasA, colsA);

    printf("\nMatriz B (%dx%d):\n", filasB, colsB);
    imprimirMatriz(B, filasB, colsB);

    int** C = multiplicarMatrices(A, filasA, colsA, B, filasB, colsB);
    if (C != NULL) {
        printf("\nMatriz Resultado A x B (%dx%d):\n", filasA, colsB);
        imprimirMatriz(C, filasA, colsB);
        liberarMatriz(C, filasA);
    }

    liberarMatriz(A, filasA);
    liberarMatriz(B, filasB);
    return 0;
}

int** crearMatriz(int filas, int cols) {
    int** mat = malloc(filas * sizeof(*mat));
    if (mat == NULL) return NULL;
    for (int i = 0; i < filas; i++) {
        mat[i] = calloc(cols, sizeof(**mat));
        if (mat[i] == NULL) {
            liberarMatriz(mat, i);
            return NULL;
        }
    }
    return mat;
}

void liberarMatriz(int** mat, int filas) {
    if (mat == NULL) return;
    for (int i = 0; i < filas; i++) free(mat[i]);
    free(mat);
}

void rellenarAleatoria(int** mat, int filas, int cols) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            mat[i][j] = rand() % 10; // Valores entre 0 y 9
        }
    }
}

void imprimirMatriz(int* const* mat, int filas, int cols) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d ", mat[i][j]);
        }
        printf("\n");
    }
}

int** multiplicarMatrices(int* const* A, int filasA, int colsA,
                          int* const* B, int filasB, int colsB) {
    if (colsA != filasB) return NULL;

    int** res = crearMatriz(filasA, colsB);
    if (res == NULL) return NULL;

    for (int i = 0; i < filasA; i++) {
        for (int j = 0; j < colsB; j++) {
            int suma = 0;
            for (int k = 0; k < colsA; k++) {
                suma += A[i][k] * B[k][j];
            }
            res[i][j] = suma;
        }
    }
    return res;
}