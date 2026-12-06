#include <stdio.h>

int main() {
    float nota1 = 0;
    float nota2 = 0;
    float media = 0;

    printf("Por favor, escriba su primera nota: ");
    scanf("%f", &nota1);

    printf("Por favor, escriba su segunda nota: ");
    scanf("%f", &nota2);

    media = (nota1 + nota2) / 2.0f;

    printf("La media de las dos notas es: %.2f\n", media);

    return 0;
}