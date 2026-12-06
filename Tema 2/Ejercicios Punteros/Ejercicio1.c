#include <stdio.h>

int main() {
	int n = 0;
	int m = 10;
	int z = 0;

	int* p = &m;
	printf("%d", *p);

	printf("Direccion de m: %p\n", (void*)&m);

	printf("Direccion de p: %p\n", (void*)&p);

	printf("Direccion de n: %p\n", (void*)&n);

	printf("Direccion de z: %p\n", (void*)&z);

	return 0;
}