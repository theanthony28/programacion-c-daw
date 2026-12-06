#ifndef MATRICES_H
#define MATRICES_H

/**
 * Reserva memoria dinamica para una matriz de enteros de 'filas' x 'columnas'
 * e inicializa todas sus celdas a 0.
 * Retorno: puntero doble int** a la matriz, o NULL si falla la reserva o las dimensiones <= 0.
 */
int** crearMatriz(int filas, int columnas);

/**
 * Libera toda la memoria dinamica asociada a una matriz de 'filas' filas.
 */
void liberarMatriz(int** matriz, int filas);

/**
 * Rellena la matriz con valores secuenciales (1, 2, 3...) o aleatorios segun 'aleatorio'.
 * Si aleatorio == 0, rellena secuencialmente; si != 0, con valores entre 1 y 9.
 */
void rellenarMatriz(int** matriz, int filas, int columnas, int aleatorio);

/**
 * Muestra la matriz formateada por consola.
 */
void imprimirMatriz(int** const* matriz, int filas, int columnas);

/**
 * Multiplica la matriz A (filasA x colsA) por la matriz B (filasB x colsB).
 * Precondicion: colsA == filasB.
 * Retorno: nueva matriz dinamica resultante de tamaño filasA x colsB, o NULL si no son multiplicables.
 */
int** multiplicarMatrices(int** const* A, int filasA, int colsA,
                          int** const* B, int filasB, int colsB);

/**
 * Redimensiona una matriz dinamica existente desde (filasActuales x colsActuales)
 * hasta (nuevasFilas x nuevasCols).
 * - Si se reduce en filas, libera las filas sobrantes antes de hacer realloc.
 * - Si se amplia en filas o columnas, inicializa las nuevas casillas a 0.
 * Retorno: puntero actualizado a la matriz redimensionada, o NULL si falla.
 */
int** redimensionarMatriz(int** matriz,
                          int filasActuales, int colsActuales,
                          int nuevasFilas, int nuevasCols);

#endif