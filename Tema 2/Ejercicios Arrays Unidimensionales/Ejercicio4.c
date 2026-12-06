#include <stdio.h>

int main(void) {
	int frecuencias[10] = { 0 };
	int numero = 0;
	int digito = 0;

	printf("Introduce un numero: ");
	scanf_s("%d", &numero);

	if (numero < 0) {
		numero = -numero;
	}

	if (numero == 0) {
		frecuencias[0] = 1;
	} else {
		while (numero > 0) {
			digito = numero % 10;
			numero = numero / 10;
			frecuencias[digito]++;
		}
	}

	for (int i = 0; i < 10; i++) {
		printf("Digito %d: %d veces\n", i, frecuencias[i]);
	}

	return 0;
}