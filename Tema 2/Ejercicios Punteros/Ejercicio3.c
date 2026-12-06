#include <stdio.h>

int sumar(int *a, int *b) {
	return *a + *b;
}

int main() {
	int a = 10;
	int b = 20;

	int resultado = sumar(&a, &b);

	printf("Resultado es %d\n", resultado);

	return 0;
}