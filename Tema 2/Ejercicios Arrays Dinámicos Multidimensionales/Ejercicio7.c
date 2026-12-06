#include <stdio.h>
#include <stdlib.h>

int** crearMatriz(int filas, int cols);
void liberarMatriz(int** mat, int filas);
void imprimirMatriz(int* const* mat, int filas, int cols);
void dibujarTrianguloAbajo(int** mat, int filas, int cols, int f0, int c0);

int main(void) {
    int filas, cols, f0, c0;

    printf("Introduce filas y columnas de la matriz: ");
    if (scanf("%d %d", &filas, &cols) != 2 || filas <= 0 || cols <= 0) {
        printf("Dimensiones no validas.\n");
        return 1;
    }

    int** matriz = crearMatriz(filas, cols);
    if (matriz == NULL) {
        printf("Error de reserva de memoria.\n");
        return 1;
    }

    printf("Introduce la casilla inicial (fila 0-%d, col 0-%d): ", filas - 1, cols - 1);
    if (scanf("%d %d", &f0, &c0) != 2 || f0 < 0 || f0 >= filas || c0 < 0 || c0 >= cols) {
        printf("Coordenadas fuera de rango.\n");
        liberarMatriz(matriz, filas);
        return 1;
    }

    dibujarTrianguloAbajo(matriz, filas, cols, f0, c0);
    printf("\nMatriz resultante:\n");
    imprimirMatriz(matriz, filas, cols);

    liberarMatriz(matriz, filas);
    return 0;
}

int** crearMatriz(int filas, int cols) {
    int** mat = malloc(filas * sizeof(*mat));
    if (mat == NULL) return NULL;

    for (int i = 0; i < filas; i++) {
        mat[i] = calloc(cols, sizeof(**mat)); // Inicializa todo a 0
        if (mat[i] == NULL) {
            liberarMatriz(mat, i);
            return NULL;
        }
    }
    return mat;
}

void liberarMatriz(int** mat, int filas) {
    if (mat == NULL) return;
    for (int i = 0; i < filas; i++) {
        free(mat[i]);
    }
    free(mat);
}

void imprimirMatriz(int* const* mat, int filas, int cols) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

void dibujarTrianguloAbajo(int** mat, int filas, int cols, int f0, int c0) {
    for (int i = f0; i < filas; i++) {
        int radio = i - f0; // Cuanto se abre hacia los lados en la fila actual
        int colIni = c0 - radio;
        int colFin = c0 + radio;

        // Control de limites horizontales para no salirnos de la matriz
        if (colIni < 0) colIni = 0;
        if (colFin >= cols) colFin = cols - 1;

        for (int j = colIni; j <= colFin; j++) {
            mat[i][j] = 1;
        }
    }
}