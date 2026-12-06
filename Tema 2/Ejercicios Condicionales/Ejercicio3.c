#include <stdio.h>

int main() {
    int anio = 0;

    printf("Di un anio: ");
    scanf_s("%d", &anio); // Sin la coma dentro de las comillas

    if ((anio % 4 == 0 && anio % 100 != 0) || anio % 400 == 0) {
        printf("Anio es bisiesto\n");
    } else {
        printf("No es bisiesto\n");
    }

    return 0;
}
