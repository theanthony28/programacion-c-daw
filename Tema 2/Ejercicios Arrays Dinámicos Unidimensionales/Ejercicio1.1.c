#include <stdio.h>
#include <stdlib.h>

void rellenarArray(int* arr, int n, int valor);

int main(void) {
	int size = 10;
	int* numeros = NULL;
	int m = 4;

	numeros = malloc(size * sizeof(*numeros));
	if (numeros == NULL) {
		printf("Error: no se pudo asignar memoria.\n");
		return 1;
	}

	rellenarArray(numeros, size, 7);

	for (int i = 0; i < size; i++) {
		printf("%d %d\n", i, numeros[i]);
	}

	rellenarArray(numeros + m, size - m, 3);

	for (int j = 0; j < size; j++) {
		printf("%d %d\n", j + 1, numeros[j]);
	}


	free(numeros);
	numeros = NULL;

	return 0;
}
void rellenarArray(int* arr, int n, int valor) {
	for (int i = 0; i < n; i++) {
		arr[i] = valor;
	}
}
