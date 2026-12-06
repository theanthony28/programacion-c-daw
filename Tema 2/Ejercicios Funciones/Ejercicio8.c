#include <stdio.h>

int suma(int n) {
	if (n <= 1) {
		return 0;
	}
	int suma = 1;

	for (int i = 2; i <= n / 2; i++) {
		if (n % i == 0) {
			suma += i;
		}
	}
	return suma;
}

int amigos(int a, int b) {
	if (a <= 0 || b <= 0 || a == b) {
		return 0;
	}
	return (suma(a) == b && suma(b) == a) ? 1 : 0;
}

	int main() {
		int num1 = 0;
		int num2 = 0;
		
		printf("Introduce dos numeros enteros positivos: ");
		if (scanf_s("%d %d", &num1, &num2) != 2 || num1 <= 0 || num2 <= 0) {
			printf("Error: Debes introducir dos numero enteros positivos mayores que 0. \n");
			return 1; 
		}
		if (amigos(num1, num2)) {
			printf("Los numeros %d y %d SON amigos (TRUE / 1).\n", num1, num2);
		}
		else {
			printf("Los numeros %d y %d NO SON amigos (FALSE / 0).\n", num1, num2);
		}
		return 0;
	}