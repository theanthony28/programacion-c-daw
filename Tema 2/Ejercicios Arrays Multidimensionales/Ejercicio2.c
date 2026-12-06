#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3

// 1. Calcula y devuelve la suma total
int sumaMatriz(const int matriz[][COLUMNAS], int filas) {
    int suma = 0;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            suma += matriz[i][j];
        }
    }
    return suma;
}

// 2. Modifica la matriz con scanf (sin const)
void pedirMatriz(int matriz[][COLUMNAS], int filas) {
    printf("Introduce los %d elementos de la matriz (%dx%d):\n", filas * COLUMNAS, filas, COLUMNAS);
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

// 3. Imprime la matriz en forma de tabla
void mostrarMatriz(const int matriz[][COLUMNAS], int filas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int miMatriz[FILAS][COLUMNAS];
    
    pedirMatriz(miMatriz, FILAS);
    
    printf("\nMatriz introducida:\n");
    mostrarMatriz(miMatriz, FILAS);

    int total = sumaMatriz(miMatriz, FILAS);
    printf("\nLa suma de todos los elementos es: %d\n", total);

    return 0;
}