#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3

// Ejercicio 4: Suma únicamente los elementos de una fila concreta
int sumarFila(const int matriz[][COLUMNAS], int filas, int numFila) {
    int suma = 0;
    for (int j = 0; j < COLUMNAS; j++) {
        suma += matriz[numFila][j];
    }
    return suma;
}

// Ejercicio 2: Suma de todos los elementos
int sumaMatriz(const int matriz[][COLUMNAS], int filas) {
    int suma = 0;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            suma += matriz[i][j];
        }
    }
    return suma;
}

// Ejercicio 1: Entrada de datos por teclado (sin const)
void pedirMatriz(int matriz[][COLUMNAS], int filas) {
    printf("Introduce los %d elementos de la matriz (%dx%d):\n", filas * COLUMNAS, filas, COLUMNAS);
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

// Ejercicio 1: Visualización en formato tabla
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
    int filaElegida = 0;
    
    pedirMatriz(miMatriz, FILAS);
    printf("\nMatriz introducida:\n");
    mostrarMatriz(miMatriz, FILAS);

    int total = sumaMatriz(miMatriz, FILAS);
    printf("\nLa suma de todos los elementos es: %d\n", total);

    printf("\nIntroduce el numero de fila que deseas sumar (0 a %d): ", FILAS - 1);
    scanf("%d", &filaElegida);

    int sumaFilaResultado = sumarFila(miMatriz, FILAS, filaElegida);
    printf("La suma de la fila %d es: %d\n", filaElegida, sumaFilaResultado);

    return 0;
}