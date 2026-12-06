#include <stdio.h>
#include <stdlib.h>
#include <string.h> // Necesaria para memmove
#include "array_utils.h"

int* crearArrayInicial(int tam) {
    if (tam <= 0) {
        return NULL;
    }

    int* arr = malloc(tam * sizeof(*arr));
    if (arr == NULL) {
        return NULL;
    }

    for (int i = 0; i < tam; i++) {
        arr[i] = (i + 1) * 10;
    }

    return arr;
}

void mostrarArray(const int* arr, int tam) {
    if (arr == NULL || tam <= 0) {
        printf("[ Array vacio ]\n");
        return;
    }

    for (int i = 0; i < tam; i++) {
        printf("Pos %d: %d\n", i + 1, arr[i]);
    }
}

int* borrarRango(int* arr, int* tam, int inicio, int fin) {
    // 1. Validacion de punteros y limites del rango
    if (arr == NULL || tam == NULL || *tam <= 0) {
        return arr;
    }

    if (inicio < 1 || fin > *tam || inicio > fin) {
        printf("\nAviso: rango invalido (%d a %d). No se realizaron cambios.\n", inicio, fin);
        return arr;
    }

    // 2. Conversion de posiciones humanas (1..N) a indices de C (0..N-1)
    int idxInicio = inicio - 1;
    int idxFin = fin - 1;

    int elementosABorrar = idxFin - idxInicio + 1;
    int nuevoTam = *tam - elementosABorrar;

    // 3. Caso limite: se eliminan todos los elementos del array
    if (nuevoTam == 0) {
        free(arr);
        *tam = 0;
        return NULL;
    }

    // 4. Desplazamos hacia la izquierda los elementos posteriores al rango eliminado
    int elementosRestantesDerecha = *tam - (idxFin + 1);
    if (elementosRestantesDerecha > 0) {
        // memmove gestiona de forma segura el solapamiento dentro del mismo bloque
        memmove(arr + idxInicio,
                arr + idxFin + 1,
                elementosRestantesDerecha * sizeof(*arr));
    }

    // 5. Reajustamos el bloque de memoria dinamica al nuevo tamaño
    int* aux = realloc(arr, nuevoTam * sizeof(*arr));
    if (aux == NULL) {
        printf("Advertencia: no se pudo reajustar la memoria fisica.\n");
        *tam = nuevoTam;
        return arr;
    }

    *tam = nuevoTam;
    return aux;
}