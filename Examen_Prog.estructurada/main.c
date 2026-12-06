#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "tablero.h"

int main(void) {
    srand((unsigned)time(NULL));

    char** tablero = crearTablero(9, 9);
    if (tablero == NULL) {
        return 1;
    }

    int enemigos = 4;
    int f = 0, c = 0;

    insertarObjetosRandom(tablero, 9, 9, ENEMIGO, enemigos);
    insertarObjetosRandom(tablero, 9, 9, BARRIL, 4);

    while (enemigos > 0) {
        imprimirTablero(tablero, 9, 9);
        printf("Quedan %d enemigos. Introduce fila y columna (1-7): ", enemigos);
        scanf("%d %d", &f, &c);

        if (f > 0 && f < 8 && c > 0 && c < 8) {
            int enemigosAntes = enemigos;
            explotar(tablero, 9, 9, f, c, &enemigos);

            if (enemigos < enemigosAntes) {
                printf("¡Impacto! Enemigos eliminados: %d\n", enemigosAntes - enemigos);
            } else {
                printf("Agua, no se elimino ningun enemigo.\n");
            }
        } else {
            printf("Coordenadas fuera del area de juego.\n");
        }
    }

    imprimirTablero(tablero, 9, 9);
    printf("¡Victoria! Has eliminado a todos los enemigos.\n");
    liberarTablero(tablero, 9);

    return 0;
}