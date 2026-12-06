#include <stdio.h>

int sumar(int num1, int num2) {
    return num1 + num2;
}

int main(void) {
    int num1 = 0;
    int num2 = 0;
    int resultado = 0;

    printf("Introduce el primer numero: ");
    scanf_s("%d", &num1);

    printf("Introduce el segundo numero: ");
    scanf_s("%d", &num2);

    resultado = sumar(num1, num2); // Coma entre argumentos, no '+'

    printf("El resultado es: %d\n", resultado);

    return 0;
}