#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3

// Ejercicio 7: Suma de la diagonal secundaria
int sumarDiagonalSecundaria(const int matriz[][COLUMNAS], int filas) {
    int suma = 0;
    for (int i = 0; i < filas; i++) {
        suma += matriz[i][COLUMNAS - 1 - i];
    }
    return suma;
}

// Ejercicio 6: Suma de la diagonal principal
int sumarDiagonalPrincipal(const int matriz[][COLUMNAS], int filas) {
    int suma = 0;
    for (int i = 0; i < filas; i++) {
        suma += matriz[i][i];
    }
    return suma;
}

// Ejercicio 5: Suma de una columna específica
int sumarColumna(const int matriz[][COLUMNAS], int filas, int numColumna) {
    int suma = 0;
    for (int i = 0; i < filas; i++) {
        suma += matriz[i][numColumna];
    }
    return suma;
}

// Ejercicio 4: Suma de una fila específica
int sumarFila(const int matriz[][COLUMNAS], int filas, int numFila) {
    int suma = 0;
    for (int j = 0; j < COLUMNAS; j++) {
        suma += matriz[numFila][j];
    }
    return suma;
}

// Ejercicio 3: Búsqueda del valor máximo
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

// Ejercicio 2: Suma global de la matriz
int sumaMatriz(const int matriz[][COLUMNAS], int filas) {
    int suma = 0;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            suma += matriz[i][j];
        }
    }
    return suma;
}

// Ejercicio 1: Entrada de datos por teclado
void pedirMatriz(int matriz[][COLUMNAS], int filas) {
    printf("Introduce todos los %d elementos (%dx%d):\n", filas * COLUMNAS, filas, COLUMNAS);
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
    int columnaElegida = 0;

    // Lectura y visualización
    pedirMatriz(miMatriz, FILAS);
    printf("\nMatriz introducida:\n");
    mostrarMatriz(miMatriz, FILAS);

    // Suma global y máximo
    int total = sumaMatriz(miMatriz, FILAS);
    printf("\nLa suma de todos los elementos es: %d\n", total);

    int maximo = buscarMaximo(miMatriz, FILAS);
    printf("El maximo de todos los elementos es: %d\n", maximo);

    // Suma de fila específica
    printf("\nIntroduce el numero de fila a sumar (0 a %d): ", FILAS - 1);
    scanf("%d", &filaElegida);
    int sumaFilaResultado = sumarFila(miMatriz, FILAS, filaElegida);
    printf("La suma de la fila %d es: %d\n", filaElegida, sumaFilaResultado);

    // Suma de columna específica
    printf("\nIntroduce el numero de columna a sumar (0 a %d): ", COLUMNAS - 1);
    scanf("%d", &columnaElegida);
    int sumaColumnaResultado = sumarColumna(miMatriz, FILAS, columnaElegida);
    printf("La suma de la columna %d es: %d\n", columnaElegida, sumaColumnaResultado);

    // Suma diagonales
    int sumaDiagPrin = sumarDiagonalPrincipal(miMatriz, FILAS);
    printf("\nLa suma de la diagonal principal es: %d\n", sumaDiagPrin);

    int sumaDiagSec = sumarDiagonalSecundaria(miMatriz, FILAS);
    printf("La suma de la diagonal secundaria es: %d\n", sumaDiagSec);

    return 0;
}