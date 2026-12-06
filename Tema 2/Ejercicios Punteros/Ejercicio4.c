#include <stdio.h>

void intercambiar(int* a, int* b) {

    int aux;

    aux = *a;
    *a = *b;
    *b = aux;

}

int main() {

    int a = 10;
    int b = 20;

    intercambiar(&a, &b);

    printf("Valor de a: %d\n", a);
    printf("Valor de b: %d\n", b);

    return 0;
}