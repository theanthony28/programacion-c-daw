#include <stdio.h>
#include <assert.h>


/*
	Comentado como si estuviera explicado en clase, obviar los tiempos verbales y formato
*/


//Imprime un array
void imprimir(int* array, int filas, int columnas);
/*
	Calcula el producto de los elementos de una diagonal positiva.
	Para recorrer la diagonal positiva vamos incrementando la fila 'y' y la columna 'x'
	en 1 al mismo tiempo.

	Ejemplo empezando en 0,0:
		0,0->1,1->2,2		0,0 | 0,1 | 0,2
							1,0 | 1,1 | 1,2
							2,0 | 2,1 | 2,2
	Si en algún momento nos salimos de la matriz "damos la vuelta"
		1,1->2,2->0,0		0,0 | 0,1 | 0,2
							1,0 | 1,1 | 1,2
							2,0 | 2,1 | 2,2
*/
int diagonalPositiva(int* matriz, unsigned size, unsigned x, unsigned y);

/*
	Calcula el producto de los elementos de una diagonal negativa.
	Para recorrer la diagonal positiva vamos incrementando la columna 'x' y decrementando la fila 'y'
	en 1 al mismo tiempo.

	Ejemplo empezando en 0,0:
		2,0->1,1->0,2		0,0 | 0,1 | 0,2
							1,0 | 1,1 | 1,2
							2,0 | 2,1 | 2,2
	Si en algún momento nos salimos de la matriz "damos la vuelta"
		0,2->2,0->1,1		0,0 | 0,1 | 0,2
							1,0 | 1,1 | 1,2
							2,0 | 2,1 | 2,2
*/
int diagonalNegativa(int* matriz, unsigned size, unsigned x, unsigned y);

/*
	Para calcular el determinante de una matriz debemos sumar todas las diagonales
	'positivas' (las que se recorren de arriba a abajo) y restarle el sumatorio
	de las negativas (las que se recorren de abajo a arriba).

	En el caso de una matriz 3x3, tenemos 3 diagonales positivas.
	1*| 2^| 3'		0,0 | 0,1 | 0,2
	3'| 1*| 2^		1,0 | 1,1 | 1,2
	2^| 3'| 1*		2,0 | 2,1 | 2,2

	Los simbolos ^, ' y * identifican las diagonales

	En el caso de una matriz 3x3, tenemos 3 diagonales positivas.
	2'| 3^| 1*		0,0 | 0,1 | 0,2
	3^| 1*| 2'		1,0 | 1,1 | 1,2
	1*| 2'| 3^		2,0 | 2,1 | 2,2

	Los simbolos ^, ' y * identifican las diagonales

	El determinante se calcula: diagonales positivas - diagonales negativas

*/
int determinanteMatriz(int* matriz, unsigned size);


/*
	Escribe un programa que calcule el determinante de una matriz 3x3:

	 1   0  -1
	 0   0   1
	-1  -1   0

	El determinante es 1
*/

int main() {
	int numArray[][3] = { { 1,  0,-1},
							{ 0,  0, 1},
							{-1,-1,0} };
	int filas = 3;
	int columnas = 3;


	printf("%d ", determinanteMatriz(numArray, filas));

}


void imprimir(int* array, int filas, int columnas) {
	assert(array != NULL);

	for (int i = 0;i < filas;i++) {
		for (int j = 0;j < columnas;j++) {
			printf("%d ", array[i * columnas + j]);
		}
		printf("\n");
	}
}

int diagonalPositiva(int* matriz, unsigned size, unsigned x, unsigned y) {
	int producto = 1; //Variable acumuladora (como es un producto en 1 no en 0)
	/*
		Inicializamos como posicion inicial de la diagonal lo indicado por los
		parámetros x e y.

		Ejemplo empezando en si x=0 e y=0:
		0,0->1,1->2,2		0,0 | 0,1 | 0,2
							1,0 | 1,1 | 1,2
							2,0 | 2,1 | 2,2

		z es una variable para aseguranos que recorremos siempre 'size' elementos
	*/
	for (int i = y, j = x, z = 0;z < size;i++, j++, z++) {
		int posY = i % size; //Para "dar la vuelta" si nos salimos de las dimensiones utilizamos % del tamaño
		int posX = j % size; //Para "dar la vuelta" si nos salimos de las dimensiones utilizamos % del tamaño
		producto *= matriz[posY * size + posX];//Accedemos a la posición y acumulamos el valor en producto
	}
	//Esto devuelve el producto final
	return producto;

}

int diagonalNegativa(int* matriz, unsigned size, unsigned x, unsigned y) {
	int producto = 1;//Variable acumuladora (como es un producto en 1 no en 0)

	/*
		Inicializamos como posicion inicial de la diagonal lo indicado por los
		parámetros x e y.

		Ejemplo si x=0 e y=2:
		2,0->1,1->0,2		0,0 | 0,1 | 0,2
							1,0 | 1,1 | 1,2
							2,0 | 2,1 | 2,2

		z es una variable para aseguranos que recorremos siempre 'size' elementos
	*/
	for (int i = y, j = x, z = 0;z < size;i--, j++, z++) {
		i = i < 0 ? size - 1 : i; //Para dar la vuelta por el lado negativo (nos salimos por arriba), si detectamos que i
		//es negativo nos hemos pasado y resetamos su valor a size-1 (salimos desde abajo de la matriz)
		int posY = i;
		int posX = j % size; //Para "dar la vuelta" si nos salimos de las dimensiones utilizamos % del tamaño
		producto *= matriz[posY * size + posX]; //Accedemos a la posición y acumulamos el valor en producto
	}

	//Esto devuelve el producto final
	return producto;

}

int determinanteMatriz(int* matriz, unsigned size) {
	int Dpositiva = 0; //acumulador de diagonales positivas
	int Dnegativa = 0; //acumulador de diagonales negativas


	/*
		Recorremos la diagonal de abajo a arriba y sacamos el valor de las diagonales positivas
	*/
	for (int i = size - 1;i >= 0;i--) {
		Dpositiva += diagonalPositiva(matriz, size, size - 1 - i, i);
	}


	/*
		Recorremos la diagonal principal y sacamos el valor de las diagonales negativas
	*/
	for (int i = 0;i < size;i++) {
		Dnegativa += diagonalNegativa(matriz, size, i, i);
	}


	return Dpositiva - Dnegativa;
}