#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
	
	float* arr1 = NULL;
	float* arr2 = NULL;

	int size = 5;
	int numeros = 0;

	arr1 = malloc(size * sizeof(*arr1));
	if (arr1 == NULL) {
		printf("Error: no se pudo asignar memoria.\n");
		return 1;
	}

	arr2 = malloc(size * sizeof(*arr2));
	if (arr2 == NULL) {
		printf("Error");
		return 1;
	}

	for (int i = 0; i < size; i++) {
			printf("Introduce valores: \n");
			scanf_s("%f", &arr1[i]);
	}

	for (int i = 0; i < size; i++) {
		printf("Introduce valores: \n");
		scanf_s("%f", &arr2[i]);
	}

	int resultado = memcmp(arr1, arr2, size * sizeof(*arr1));

	if (resultado == 0) {
		printf("Son iguales");
	}

	else {
		printf("No son iguales");
	}

	free(arr1);
	arr1 = NULL;

	free(arr2);
	arr2 = NULL;

	return 0;
}

