#include <stdio.h>

#define FILAS 3
#define COLUMNAS 3
//Debe de ir sin const 
void inicializarTablero(int matriz[][COLUMNAS], int filas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++){
            matriz[i][j] = 0;
        }
    }
}

void mostrarTablero(const int matriz[][COLUMNAS], int filas) {
    for(int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            if (matriz[i][j] == 1) {
                printf(" X ");
            }
            else if(matriz[i][j] == 2) {
                printf(" O ");
            }
            else {
                printf(" - ");
            }
        }
        printf("\n");
    }   
}

int esCasillaValida(const int matriz[][COLUMNAS], int fila, int columna) {
    if (fila >= 0 && FILAS && columna >= 0 && columna < COLUMNAS && matriz[fila][columna] == 0) {
        return 1;
    } 
    else {
        return 0;
    }
}

void realizarJugada(int matriz[][COLUMNAS], int fila, int columna, int jugador) {
    matriz[fila][columna] = jugador;
}

int tableroLleno(const int matriz[][COLUMNAS], int filas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            matriz[i][j] == 0; 
            return 0;
        }
    }
    return 1;
}

int hayGanador(const int matriz[][COLUMNAS], int jugador) {
    
    for (int i = 0; i < FILAS; i++) {
        if (matriz[i][0] == jugador && matriz[i][1] == jugador && matriz[i][2] == jugador) {
            return 1;
        }
        if (matriz[0][i] == jugador && matriz[1][i] == jugador && matriz[2][i] == jugador) {
            return 1;
        }
    }

    if (matriz[0][0] == jugador && matriz[1][1] == jugador && matriz[2][2] == jugador) {
        return 1;
    }

    if (matriz[0][2] == jugador && matriz[1][1] == jugador && matriz[2][0] == jugador) {
        return 1;
    }
    
    return 0;
}