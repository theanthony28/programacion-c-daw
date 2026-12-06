#include <stdio.h>
#include <stdlib.h>
#include <string.h> // Necesaria para memmove

// --- Prototipos de funciones ---
int* crearArrayInicial(int tam);
void mostrarArray(const int* arr, int tam);
int* borrarRango(int* arr, int* tam, int inicio, int fin);

int main(void) {
    int tam = 8;
    int* numeros = crearArrayInicial(tam);

    if (numeros == NULL) {
        printf("Error: no se pudo reservar memoria inicial.\n");
        return 1;
    }

    printf("Array inicial (%d elementos):\n", tam);
    mostrarArray(numeros, tam);

    int inicio = 0;
    int fin = 0;

    printf("\nIntroduce la posicion inicial a borrar (1 - %d): ", tam);
    if (scanf("%d", &inicio) != 1) {
        printf("Entrada no valida.\n");
        free(numeros);
        return 1;
    }

    printf("Introduce la posicion final a borrar (%d - %d): ", inicio, tam);
    if (scanf("%d", &fin) != 1) {
        printf("Entrada no valida.\n");
        free(numeros);
        return 1;
    }

    // Borramos el rango y actualizamos tanto el puntero como el nuevo tamaño
    numeros = borrarRango(numeros, &tam, inicio, fin);

    printf("\nArray resultante (%d elementos):\n", tam);
    mostrarArray(numeros, tam);

    // Liberacion final de memoria
    free(numeros);
    numeros = NULL;

    return 0;
}

/**
 * Crea un array dinamico de tamaño 'tam' rellenado con valores de ejemplo (10, 20, 30...).
 */
int* crearArrayInicial(int tam) {
    if (tam <= 0) return NULL;

    int* arr = malloc(tam * sizeof(*arr));
    if (arr == NULL) return NULL;

    for (int i = 0; i < tam; i++) {
        arr[i] = (i + 1) * 10;
    }

    return arr;
}

/**
 * Muestra por pantalla los elementos del array junto con su posicion humana (1..tam).
 */
void mostrarArray(const int* arr, int tam) {
    if (arr == NULL || tam == 0) {
        printf("[ Array vacio ]\n");
        return;
    }

    for (int i = 0; i < tam; i++) {
        printf("Pos %d: %d\n", i + 1, arr[i]);
    }
}

/**
 * Borra los elementos comprendidos entre las posiciones humanas 'inicio' y 'fin' (ambas incluidas)
 * y reajusta el bloque de memoria dinamica al nuevo tamaño.
 */
int* borrarRango(int* arr, int* tam, int inicio, int fin) {
    // 1. Validacion de parametros y limites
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

    // 3. Si se borran TODOS los elementos del array
    if (nuevoTam == 0) {
        free(arr);
        *tam = 0;
        return NULL;
    }

    // 4. Desplazamos hacia la izquierda los elementos que quedan despues de 'idxFin'
    int elementosRestantesDerecha = *tam - (idxFin + 1);
    if (elementosRestantesDerecha > 0) {
        // Usamos memmove porque origen y destino pertenecen al mismo bloque (hay solapamiento)
        memmove(arr + idxInicio,
                arr + idxFin + 1,
                elementosRestantesDerecha * sizeof(*arr));
    }

    // 5. Reajustamos el tamaño del bloque en memoria con realloc
    int* aux = realloc(arr, nuevoTam * sizeof(*arr));
    if (aux == NULL) {
        // Si realloc falla al reducir, conservamos el bloque original pero actualizamos el tamaño logico
        printf("Advertencia: no se pudo reajustar la memoria fisica.\n");
        *tam = nuevoTam;
        return arr;
    }

    *tam = nuevoTam;
    return aux;
}