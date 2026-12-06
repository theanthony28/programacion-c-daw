#include <stdio.h>
#include <stdlib.h>
#include "tablero.h"

char** crearTablero(int filas, int columnas) {
    char** tablero = NULL;

    // 1. Reserva el array vertical de punteros a filas
    tablero = malloc(filas * sizeof(*tablero));
    if (tablero == NULL) {
        return NULL;
    }

    // 2. Reserva las columnas de cada fila y coloca bordes y casillas vacias
    for (int i = 0; i < filas; i++) {
        tablero[i] = malloc(columnas * sizeof(**tablero));
        if (tablero[i] == NULL) {
            liberarTablero(tablero, i);
            return NULL;
        }

        for (int j = 0; j < columnas; j++) {
            if (i == 0 || i == filas - 1 || j == 0 || j == columnas - 1) {
                tablero[i][j] = BORDE;
            } else {
                tablero[i][j] = VACIO;
            }
        }
    }

    return tablero;
}

void imprimirTablero(char** tablero, int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            printf("%c ", tablero[i][j]);
        }
        printf("\n");
    }
}

void insertarObjetosRandom(char** tablero, int filas, int columnas, char objeto, int cantidad) {
    int colocados = 0;

    while (colocados < cantidad) {
        int f = rand() % filas;
        int c = rand() % columnas;

        if (tablero[f][c] == VACIO) {
            tablero[f][c] = objeto;
            colocados++;
        }
    }
}

void liberarTablero(char** tablero, int filas) {
    if (tablero == NULL) {
        return;
    }

    for (int i = 0; i < filas; i++) {
        free(tablero[i]);
    }
    free(tablero);
}

void explotar(char** tablero, int filas, int columnas, int f, int c, int* enemigos) {
    if (f <= 0 || f >= filas - 1 || c <= 0 || c >= columnas - 1 || tablero[f][c] == BORDE) {
        return;
    }

    for (int df = -1; df <= 1; df++) {
        for (int dc = -1; dc <= 1; dc++) {
            int nf = f + df;
            int nc = c + dc;

            if (nf > 0 && nf < filas - 1 && nc > 0 && nc < columnas - 1) {
                if (tablero[nf][nc] == ENEMIGO) {
                    tablero[nf][nc] = VACIO;
                    (*enemigos)--;
                } else if (tablero[nf][nc] == BARRIL) {
                    tablero[nf][nc] = VACIO;
                    explotar(tablero, filas, columnas, nf, nc, enemigos);
                }
            }
        }
    }
}