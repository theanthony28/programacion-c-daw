#include <stdio.h>

int main() {
	int numeros[20];
	int numero = 0;
	int contador = 0;
	
	printf("Introduce un numero: ");
	scanf_s("%d", &numero);
	
	while (numero != -1 && contador < 20) {
		numeros[contador] = numero;
		contador++;
		scanf_s("%d", &numero);
	}
	for (int i = contador -1 ; i >= 0; i--) {
		printf("%d\n", numeros[i]);
	}
	return 0;
}