#include <stdio.h>
#include <math.h>
#define PI 3.141592

int main() {
    float radio, longitud, area;

    printf("Introduce el radio de la circunferencia: ");
    scanf("%f", &radio);

    longitud = 2 * PI * radio;
    area = PI * pow(radio, 2);

    printf("\n--- Resultados ---\n");
    printf("Longitud de la circunferencia: %.2f\n", longitud);
    printf("Area del círculo: %.2f\n", area);

    return 0;
}