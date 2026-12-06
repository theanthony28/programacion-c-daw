#include <stdio.h>
#include <stdlib.h>
#include "matrices.h"

int** crearMatriz(int filas, int columnas) {
    if (filas <= 0 || columnas <= 0) {
        return NULL;
    }

    // 1. Reservamos el array vertical de punteros a filas
    int** matriz = malloc(filas * sizeof(*matriz));
    if (matriz == NULL) {
        return NULL;
    }

    // 2. Reservamos cada fila con calloc (ya deja todas las celdas a 0)
    for (int i = 0; i < filas; i++) {
        matriz[i] = calloc(columnas, sizeof(**matriz));
        if (matriz[i] == NULL) {
            // Si falla una fila intermedia, liberamos todo lo reservado hasta ahora
            liberarMatriz(matriz, i);
            return NULL;
        }
    }

    return matriz;
}

void liberarMatriz(int** matriz, int filas) {
    if (matriz == NULL) {
        return;
    }

    // Liberamos en orden inverso a la reserva: primero cada fila, luego el vector principal
    for (int i = 0; i < filas; i++) {
        free(matriz[i]);
    }
    free(matriz);
}

void rellenarMatriz(int** matriz, int filas, int columnas, int aleatorio) {
    if (matriz == NULL) return;

    int contador = 1;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            if (aleatorio) {
                matriz[i][j] = (rand() % 9) + 1;
            } else {
                matriz[i][j] = contador++;
            }
        }
    }
}

void imprimirMatriz(int* const* matriz, int filas, int columnas) {
    if (matriz == NULL || filas <= 0 || columnas <= 0) {
        printf("[ Matriz vacia ]\n");
        return;
    }

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int** multiplicarMatrices(int* const* A, int filasA, int colsA,
                          int* const* B, int filasB, int colsB) {
    // Regla matematica: las columnas de A deben coincidir con las filas de B
    if (A == NULL || B == NULL || colsA != filasB) {
        return NULL;
    }

    // La matriz resultado tiene dimension filasA x colsB (inicializada a 0)
    int** resultado = crearMatriz(filasA, colsB);
    if (resultado == NULL) {
        return NULL;
    }

    for (int i = 0; i < filasA; i++) {
        for (int j = 0; j < colsB; j++) {
            int suma = 0;
            for (int k = 0; k < colsA; k++) {
                suma += A[i][k] * B[k][j];
            }
            resultado[i][j] = suma;
        }
    }

    return resultado;
}

int** redimensionarMatriz(int** matriz,
                          int filasActuales, int colsActuales,
                          int nuevasFilas, int nuevasCols) {
    if (matriz == NULL || nuevasFilas <= 0 || nuevasCols <= 0) {
        return NULL;
    }

    // 1. Si vamos a reducir el numero de filas, liberamos primero las filas sobrantes
    if (nuevasFilas < filasActuales) {
        for (int i = nuevasFilas; i < filasActuales; i++) {
            free(matriz[i]);
        }
    }

    // 2. Redimensionamos el array vertical de punteros a filas
    int** auxFilas = realloc(matriz, nuevasFilas * sizeof(*matriz));
    if (auxFilas == NULL) {
        return NULL;
    }
    matriz = auxFilas;

    // 3. Ajustamos las columnas de las filas que ya existian
    int filasComunes = (nuevasFilas < filasActuales) ? nuevasFilas : filasActuales;
    for (int i = 0; i < filasComunes; i++) {
        if (nuevasCols != colsActuales) {
            int* auxCol = realloc(matriz[i], nuevasCols * sizeof(**matriz));
            if (auxCol == NULL) {
                return NULL;
            }
            matriz[i] = auxCol;

            // Si hemos ampliado columnas, inicializamos a 0 las nuevas celdas de la derecha
            for (int j = colsActuales; j < nuevasCols; j++) {
                matriz[i][j] = 0;
            }
        }
    }

    // 4. Si hemos añadido filas nuevas, reservamos sus columnas inicializadas a 0
    for (int i = filasActuales; i < nuevasFilas; i++) {
        matriz[i] = calloc(nuevasCols, sizeof(**matriz));
        if (matriz[i] == NULL) {
            liberarMatriz(matriz, i);
            return NULL;
        }
    }

    return matriz;
}