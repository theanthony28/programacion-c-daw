#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MINA -1

int** crearTablero(int filas, int cols);
void liberarTablero(int** tablero, int filas);
void colocarMinas(int** tablero, int filas, int cols, int numMinas);
void calcularPistas(int** tablero, int filas, int cols);
void mostrarTablero(int* const* tablero, int filas, int cols);

int main(void) {
    srand((unsigned)time(NULL));

    int opcion = 0;
    int filas = 0, cols = 0, minas = 0;

    printf("=== BUSCAMINAS DINAMICO ===\n");
    printf("1. Novato (9x9 - 10 minas)\n");
    printf("2. Intermedio (16x16 - 40 minas)\n");
    printf("3. Experto (16x30 - 99 minas)\n");
    printf("4. Custom (personalizado)\n");
    printf("Elige una dificultad: ");

    if (scanf("%d", &opcion) != 1) return 1;

    switch (opcion) {
        case 1:
            filas = 9; cols = 9; minas = 10;
            break;
        case 2:
            filas = 16; cols = 16; minas = 40;
            break;
        case 3:
            filas = 16; cols = 30; minas = 99;
            break;
        case 4:
            printf("Introduce filas y columnas: ");
            if (scanf("%d %d", &filas, &cols) != 2 || filas <= 0 || cols <= 0) {
                printf("Dimensiones no validas.\n");
                return 1;
            }
            printf("Introduce numero de minas (1 - %d): ", filas * cols - 1);
            if (scanf("%d", &minas) != 1 || minas < 1 || minas >= filas * cols) {
                printf("Numero de minas no valido.\n");
                return 1;
            }
            break;
        default:
            printf("Opcion incorrecta.\n");
            return 1;
    }

    int** tablero = crearTablero(filas, cols);
    if (tablero == NULL) {
        printf("Error al reservar memoria para el tablero.\n");
        return 1;
    }

    colocarMinas(tablero, filas, cols, minas);
    calcularPistas(tablero, filas, cols);

    printf("\nTablero generado (%dx%d con %d minas):\n", filas, cols, minas);
    mostrarTablero(tablero, filas, cols);

    liberarTablero(tablero, filas);
    return 0;
}

int** crearTablero(int filas, int cols) {
    int** tab = malloc(filas * sizeof(*tab));
    if (tab == NULL) return NULL;

    for (int i = 0; i < filas; i++) {
        tab[i] = calloc(cols, sizeof(**tab));
        if (tab[i] == NULL) {
            liberarTablero(tab, i);
            return NULL;
        }
    }
    return tab;
}

void liberarTablero(int** tablero, int filas) {
    if (tablero == NULL) return;
    for (int i = 0; i < filas; i++) {
        free(tablero[i]);
    }
    free(tablero);
}

void colocarMinas(int** tablero, int filas, int cols, int numMinas) {
    int colocadas = 0;
    while (colocadas < numMinas) {
        int f = rand() % filas;
        int c = rand() % cols;
        if (tablero[f][c] != MINA) {
            tablero[f][c] = MINA;
            colocadas++;
        }
    }
}

void calcularPistas(int** tablero, int filas, int cols) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            if (tablero[i][j] == MINA) continue;

            int contador = 0;
            int fIni = (i > 0) ? i - 1 : 0;
            int fFin = (i < filas - 1) ? i + 1 : filas - 1;
            int cIni = (j > 0) ? j - 1 : 0;
            int cFin = (j < cols - 1) ? j + 1 : cols - 1;

            for (int f = fIni; f <= fFin; f++) {
                for (int c = cIni; c <= cFin; c++) {
                    if (tablero[f][c] == MINA) {
                        contador++;
                    }
                }
            }
            tablero[i][j] = contador;
        }
    }
}

void mostrarTablero(int* const* tablero, int filas, int cols) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            if (tablero[i][j] == MINA) {
                printf(" * ");
            } else {
                printf(" %d ", tablero[i][j]);
            }
        }
        printf("\n");
    }
}