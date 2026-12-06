#include <stdio.h>
#include <stdlib.h>

int main(void) {
	int* numeros = NULL;
	int cantidad = 0; 
	int num = 0;

	scanf_s("%d", &num);

	while (num >= 0) {
		cantidad++;
		numeros = realloc(numeros, cantidad * sizeof(*numeros));
		if (numeros == NULL) {
			printf("Error: no se pudo asignar memoria.\n");
			return 1;
		}
		numeros[cantidad - 1] = num;

		printf("Introduce otro numero (negativo para salir): ");
		scanf_s("%d", &num);
	}

	for (int i = 0; i < cantidad; i++) {
		printf("%d %d\n", i, numeros[i]);
	}

	free(numeros);
	numeros = NULL;

	return 0;
}