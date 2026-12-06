#include <stdio.h>

int main() {
    int num1 = 0, num2 = 0, num3 = 0, aux = 0;

    printf("Introduce tres numeros: ");
    scanf_s("%d %d %d", &num1, &num2, &num3);

    // Aseguramos que num1 >= num2
    if (num2 > num1) {
        aux = num1;
        num1 = num2;
        num2 = aux;
    }
    // Aseguramos que num1 >= num3
    if (num3 > num1) {
        aux = num1;
        num1 = num3;
        num3 = aux;
    }
    // Aseguramos que num2 >= num3
    if (num3 > num2) {
        aux = num2;
        num2 = num3;
        num3 = aux;
    }

    printf("Ordenados de mayor a menor: %d %d %d\n", num1, num2, num3);
    return 0;
}