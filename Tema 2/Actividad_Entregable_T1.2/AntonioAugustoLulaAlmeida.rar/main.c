#include <stdio.h>
#include "tresEnRaya.h"

int main () {

    int fila;
    int columna;
    int tablero[FILAS][COLUMNAS];
    int jugadorActual = 1; 
    int partidaTerminada = 0;

    // 1. Empezar el tablero con ceros

    printf("TRES EN RAYA \n\n");

    // 2. 1er Bucle del juego

    while (!partidaTerminada) {
        mostrarTablero(tablero, FILAS);
    }

    // 3. Coordenadas de la jugada 

    printf("\n Introduce las coordenadas para el jugador 1: %d (%c)\n", (jugadorActual == 1) ? 'X': 'O');
    printf("Introduce fila y columna (0 a 2, separadas por espacio): ");
    scanf("%d %d", &fila, &columna);

    // 4. Comprar si la jugada es valida
    if (!esCasillaValida(tablero, fila, columna)) {
        printf("\n 'Casilla ocupada, inténtelo de nuevo' \n\n");
    }

    // 5. Aplicar la jugada

    realizarJugada(tablero, fila, columna, jugadorActual);

    // 6. Comprar si hay un ganador

    if (hayGanador(tablero, jugadorActual)) {
        printf("\n");
        mostrarTablero(tablero, FILAS);

        printf("El jugador %d (%c) ha ganado! \n", jugadorActual, (jugadorActual == 1) ? 'X' : 'O');
        partidaTerminada = 1;
    }

    // 7. Por si no termina

    else {
        jugadorActual = (jugadorActual == 1) ? 2 : 1; 
    }

    return 0;
}