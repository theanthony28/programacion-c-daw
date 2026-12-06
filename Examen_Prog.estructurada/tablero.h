#ifndef TABLERO_H
#define TABLERO_H

#define VACIO '~'
#define BORDE '#'
#define ENEMIGO 'E'
#define BARRIL 'O'

char** crearTablero(int filas, int columnas);
void imprimirTablero(char** tablero, int filas, int columnas);
void insertarObjetosRandom(char** tablero, int filas, int columnas, char objeto, int cantidad);
void explotar(char** tablero, int filas, int columnas, int f, int c, int* enemigos);
void liberarTablero(char** tablero, int filas);


#endif