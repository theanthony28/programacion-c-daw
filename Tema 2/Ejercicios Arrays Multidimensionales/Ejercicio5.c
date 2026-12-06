#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3

// Ejercicio 5: Suma de una columna elegida
int sumarColumna(const int matriz[][COLUMNAS], int filas, int numColumna) {
    int suma = 0;
    for (int i = 0; i < filas; i++) {
        suma += matriz[i][numColumna];
    }
    return suma;
}

// Ejercicio 4: Suma de una fila elegida
int sumarFila(const int matriz[][COLUMNAS], int filas, int numFila) {
    int suma = 0;
    for (int j = 0; j < COLUMNAS; j++) {
        suma += matriz[numFila][j];
    }
    return suma;
}

// Ejercicio 3: Busca el valor máximo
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
    int columnaElegida = 0;

    pedirMatriz(miMatriz, FILAS);
    printf("\nMatriz introducida:\n");
    mostrarMatriz(miMatriz, FILAS);

    int total = sumaMatriz(miMatriz, FILAS);
    printf("\nLa suma de todos los elementos es: %d\n", total);

    printf("\nIntroduce el numero de columna que deseas sumar (0 a %d): ", COLUMNAS - 1);
    scanf("%d", &columnaElegida);

    int sumaColumnaResultado = sumarColumna(miMatriz, FILAS, columnaElegida);
    printf("La suma de la columna %d es: %d\n", columnaElegida, sumaColumnaResultado);

    return 0;
}