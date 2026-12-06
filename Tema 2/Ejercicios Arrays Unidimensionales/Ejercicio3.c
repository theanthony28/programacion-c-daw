#include <stdio.h>

int main() {
	int numeros1[5] = { 10, 20, 30, 40, 50 };
	int numeros2[5];
	int numero = 0;
	int contador = 0;

	for (int i = 0; i < 5; i++) {
		numeros2[i] = numeros1[i];
	}

	for (int j = 0; j < 5; j++) {
		printf("%d\n", numeros2[j]);
	}

	return 0;
}