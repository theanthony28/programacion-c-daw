#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3

// Ejercicio 3: Busca y devuelve el valor más alto
int buscarMaximo(const int matriz[][COLUMNAS], int filas) {
    int maximo = matriz[0][0];
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            if (matriz[i][j] > maximo) {
                maximo = matriz[i][j];
            }
        }
    }
    return maximo;
}

// Ejercicio 2: Suma todos los elementos
int sumaMatriz(const int matriz[][COLUMNAS], int filas) {
    int suma = 0;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            suma += matriz[i][j];
        }
    }
    return suma;
}

// Ejercicio 1: Rellena la matriz por teclado (sin const y void)
void pedirMatriz(int matriz[][COLUMNAS], int filas) {
    printf("Introduce los %d elementos de la matriz (%dx%d):\n", filas * COLUMNAS, filas, COLUMNAS);
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

// Ejercicio 1: Muestra la matriz alineada en tabla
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

    int total = sumaMatriz(miMatriz, FILAS);
    printf("\nLa suma de todos los elementos es: %d\n", total);

    int maximo = buscarMaximo(miMatriz, FILAS);
    printf("El maximo de todos los elementos es: %d\n", maximo);

    return 0;
}
