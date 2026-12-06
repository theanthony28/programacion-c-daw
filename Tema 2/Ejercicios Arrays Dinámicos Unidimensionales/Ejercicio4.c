#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
	int size = 9;
	int* numeros = NULL;
	int mitad = size / 2;
	int* aux = NULL;
	
	aux = malloc(mitad * sizeof(*aux));
	if (aux == NULL) {
		printf("Error: no se pudo asignar memoria.\n");
		return 1;
	}

	numeros = malloc(size * sizeof(*numeros));
	if (numeros == NULL) {
		printf("Error: no se pudo asignar memoria.\n");
		return 1;
	}

	for (int i = 0; i < size; i++) {
		numeros[i] = i + 1;
	}
	
	memcpy(aux, numeros, mitad * sizeof(*numeros));
	memcpy(numeros, numeros + (size - mitad), mitad * sizeof(*numeros));
	memcpy(numeros + (size - mitad), aux, mitad * sizeof(*numeros));

	for (int i = 0; i < size; i++) {
		printf("%d %d\n", i, numeros[i]);
	}
	

	free(numeros);
	numeros = NULL;

	free(aux);
	aux = NULL;

	return 0;

}