#include <stdio.h>
#include <math.h>

int main() {
    int a = 0, b = 0, c = 0;
    double discriminante = 0, resultado1 = 0, resultado2 = 0;

    printf("Introduce valores para a, b y c: \n");
    scanf_s("%d %d %d", &a, &b, &c);

    if (a == 0) {
        printf("No es una ecuacion de segundo grado (a no puede ser 0).\n");
        return 1;
    }

    discriminante = pow(b, 2) - 4 * a * c;

    if (discriminante >= 0) {
        resultado1 = (-b + sqrt(discriminante)) / (2.0 * a);
        resultado2 = (-b - sqrt(discriminante)) / (2.0 * a);
        printf("Los resultados son: %.2f , %.2f\n", resultado1, resultado2);
    } else {
        printf("No tiene solucion real\n");
    }

    return 0;
}