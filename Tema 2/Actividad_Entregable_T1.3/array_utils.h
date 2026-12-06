#ifndef ARRAY_UTILS_H
#define ARRAY_UTILS_H

/**
 * Crea un array dinamico de enteros de tamaño 'tam' inicializado con valores de ejemplo (10, 20, 30...).
 * Precondicion: tam > 0.
 * Retorno: puntero al bloque reservado, o NULL si falla la reserva o tam <= 0.
 */
int* crearArrayInicial(int tam);

/**
 * Muestra por consola cada elemento del array junto con su posicion humana (1..tam).
 */
void mostrarArray(const int* arr, int tam);

/**
 * Borra los elementos entre las posiciones humanas 'inicio' y 'fin' (ambas incluidas)
 * y reajusta el bloque de memoria dinamica al nuevo tamaño.
 * Precondicion: arr != NULL, tam != NULL, 1 <= inicio <= fin <= *tam.
 * Retorno: puntero actualizado tras realloc (o NULL si se vacia el array completo).
 */
int* borrarRango(int* arr, int* tam, int inicio, int fin);

#endif