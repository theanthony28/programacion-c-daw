#include <stdio.h>

int main(void) {
    int i = 0;
    int n = 0;
    int j = 0;
    int num = 1; // Normalmente empieza en 1 (o 0 si lo pide tu enunciado)

    printf("Introduce un numero: \n");
    scanf_s("%d", &n); // Añadido '&' delante de n

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", num);
            num++;
        }
        printf("\n");
    }

    return 0;
}