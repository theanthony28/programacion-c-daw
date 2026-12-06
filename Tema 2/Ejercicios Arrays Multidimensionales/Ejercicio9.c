#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <assert.h>

/*
	Comentado como si estuviera explicado en clase, obviar los tiempos verbales y formato
*/


/*
	En este ejercicio las minas se representar�n con el valor -1. Las casillas vacias con el 0.
	Las casillas adyacentes a una mina con la cantidad de minas que tienen adyacentes.

*/
#define MINA -1 


/*
	Imprime el tablero
*/
void imprimir(int* array, int filas, int columnas);


/*
	Funci�n que se encarga de colocar el n�mero de minas indicado (par�metro "minas") en el tablero
	pasado como par�metro.
	Se debe inicializar la semilla random con srand antes

*/
int colocarMinas(int* array, int filas, int columnas, int minas);


/*
	Funci�n encargada de colocar UNA �NICA mina en una posici�n indicada como par�metro (fila, columna).
	Al colocar la mina incrementa en 1 el valor de las casillas adyacentes (excepto en aquellas que haya una mina).

	Devuelve si ha conseguido colocar la mina o no (1 o 0). Un caso por el que no pueda colocar la mina, es que 
	ya haya una mina en esa posici�n.
*/
int colocarMina(int* array, int filas, int columnas, int fila, int columna);


int main() {
	int tablero[9][9] = { 0 }; //Declaraci�n e inicializaci�n del tablero 9x9 a casillas vac�as.
	int filas = 9; //n�mero de filas del tablero
	int columnas = 9; //n�mero de columnas del tablero

	srand(time(NULL)); //inicializaci�n de la semilla para el random

	colocarMinas(tablero, filas, columnas, 9); //Colocar 9 minas en el tablero

	imprimir(tablero, filas, columnas); //Imprimir el tablero
	
}

int colocarMinas(int* matriz, int filas, int columnas, int minas) {
	int contadorMinas = 0;//n�mero de minas colocadas
	
	/*
		Bucle que se repite mientras que no hayamos colocado todas las minas
		indicadas
	*/
	while (contadorMinas<minas) {
		int filaRandom = rand() % filas; //Generaci�n de una fila aleatoria que sirve de coordenada
		int columnaRandom = rand() % columnas; //Generaci�n de una columna aleatoria que sirve de coordenada

		//Si al colocar una mina, se devuelve un 0, no se ha emplazado dicha mina, por lo tanto no se incrementa el contador.
		if (colocarMina(matriz, filas, columnas, filaRandom, columnaRandom)==1) {
			contadorMinas++;
		}
	}

	return contadorMinas;
}


int colocarMina(int* matriz, int filas, int columnas, int fila, int columna) {
	assert(matriz != NULL);

	//Variables de coordenadas inicio y fin de la submatriz
	int inicioFila = 0;
	int inicioColumna = 0;
	int finFila = 0;
	int finColumna = 0;

	int colocada = 0;//variable que indica si ha conseguido colocar la mina

	//Si no hay una mina en la posici�n objetivo, se coloca la mina
	if (matriz[fila * columnas + columna] != MINA) {

		/*
			Calculo de coordenadas de inicio

			Aqui se calcula la casilla inicial por la que se empieza a recorrer la submatriz.
			Por lo general, se va a comenzar por la casilla situada en una fila y columna anterior.
			
			Por ejemplo: si se situa la mina en la casilla (1,1), se comenzar� a comprobar desde la 
			(0,0) hasta la (2,2).

			Esto es fila-1 y columna-1.
		
			Hay que tener en cuenta casos especiales: cuando nos salgamos de la matriz por situar 
			en una casilla con la fila y/o columna 0.

			Por ejemplo: si se situa la mina en la casilla (0,1), se comenzar� a comprobar desde la 
			(-1,0).

			Para evitar esto se limita al valor 0 tanto la fila como la columna.
		
		
		*/
		inicioFila = fila - 1 < 0 ? 0 : fila - 1;
		inicioColumna = columna - 1 < 0 ? 0 : columna - 1;


		/*
			Calculo de coordenadas de final

			Aqui se calcula la casilla final por la que se termina de recorrer la submatriz.
			Por lo general, se va a comenzar por la casilla situada en una fila y columna posterior.

			Por ejemplo: si se situa la mina en la casilla (1,1), se comenzar� a comprobar desde la
			(0,0) hasta la (2,2).

			Esto es fila+1 y columna+1.

			Hay que tener en cuenta casos especiales: cuando nos salgamos de la matriz por situar
			en una casilla con la fila y/o columna superior al tama�o de la matriz.

			Por ejemplo: si se situa la mina en la casilla (8,1), se terminar�a de recorrer en la
			(9,2).

			Para evitar esto se limita al valor al n�mero de filas/columna -1 en filas y columnas respectivamente.


		*/
		finFila = fila + 1 >= filas ? filas - 1 : fila + 1;
		finColumna = columna + 1 >= columnas ? columnas - 1 : columna + 1;

		matriz[fila * columnas + columna] = MINA; //se coloca la mina

		/*
			Se recorre la submatriz empezando por las coordenadas de inicio y acabando por las coordenadas
			de fin.
		*/
		for (int i = inicioFila;i <= finFila;i++) {
			for (int j = inicioColumna;j <= finColumna;j++) {
				//Se incrementa toda casilla que no contenga una mina
				if (matriz[i * columnas + j] != MINA) {
					matriz[i * columnas + j]++;
				}
			}
		}

		colocada = 1; //Se indica que se ha conseguido colocar una mina

	}


	return colocada;//Devuelve si se ha colocada la mina
}

void imprimir(int* array, int filas, int columnas) {
	assert(array != NULL);

	for (int i = 0;i < filas;i++) {
		for (int j = 0;j < columnas;j++) {
			//Para visualizaci�n si se imprime una casilla de mina, se imprimime un *
			if(array[i * columnas + j]!=MINA)
				printf("%d ", array[i*columnas+j]);
			else {
				printf("* ");
			}
		}
		printf("\n");
	}
}

