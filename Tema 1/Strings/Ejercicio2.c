#include <stdio.h>
#include <string.h>

int main(void) {
    char nombre1[50];
    char nombre2[50];

    printf("Introduce el primer nombre: ");
    scanf_s("%s", nombre1, (unsigned)sizeof(nombre1));

    printf("Introduce el segundo nombre: ");
    scanf_s("%s", nombre2, (unsigned)sizeof(nombre2));

    int resultado = strcmp(nombre1, nombre2);
    const char *primero = (resultado <= 0) ? nombre1 : nombre2;

    printf("Va primero alfabeticamente: %s\n", primero);

    return 0;
}