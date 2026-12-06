#include <stdio.h>

int mayor(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main(void) {
    int a = 0;
    int b = 0;

    printf("Introduce ambos numeros: ");
    scanf_s("%d %d", &a, &b); // Coma entre &a y &b

    printf("El mayor es %d\n", mayor(a, b)); // Nombre de la función delante de (a, b)

    return 0;
}