#include <stdio.h>
#include <stdlib.h>

int** crearMatriz(int filas, int cols);
void liberarMatriz(int** mat, int filas);
void imprimirMatriz(int* const* mat, int filas, int cols);
void dibujarRombo(int** mat, int filas, int cols, int f0, int c0, int radio);

int main(void) {
    int filas, cols, f0, c0, radio;

    printf("Introduce filas y columnas de la matriz: ");
    if (scanf("%d %d", &filas, &cols) != 2 || filas <= 0 || cols <= 0) return 1;

    int** matriz = crearMatriz(filas, cols);
    if (matriz == NULL) return 1;

    printf("Introduce el centro del rombo (fila 0-%d, col 0-%d): ", filas - 1, cols - 1);
    if (scanf("%d %d", &f0, &c0) != 2 || f0 < 0 || f0 >= filas || c0 < 0 || c0 >= cols) {
        liberarMatriz(matriz, filas);
        return 1;
    }

    printf("Introduce el radio del rombo: ");
    if (scanf("%d", &radio) != 1 || radio < 0) {
        liberarMatriz(matriz, filas);
        return 1;
    }

    dibujarRombo(matriz, filas, cols, f0, c0, radio);
    printf("\nRombo generado:\n");
    imprimirMatriz(matriz, filas, cols);

    liberarMatriz(matriz, filas);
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

void imprimirMatriz(int* const* mat, int filas, int cols) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) printf("%d ", mat[i][j]);
        printf("\n");
    }
}

void dibujarRombo(int** mat, int filas, int cols, int f0, int c0, int radio) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            if (abs(i - f0) + abs(j - c0) <= radio) {
                mat[i][j] = 1;
            }
        }
    }
}