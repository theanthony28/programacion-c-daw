#include <stdio.h>

int cuadrado(int num) {
    return num * num;
}

int main(void) {
    int num = 0;
    int resultado = 0; // Evitamos llamarla igual que la función

    printf("Introduce un numero cualquiera: ");
    scanf_s("%d", &num);

    resultado = cuadrado(num); // Llamada real a la función

    printf("%d\n", resultado);

    return 0;
}