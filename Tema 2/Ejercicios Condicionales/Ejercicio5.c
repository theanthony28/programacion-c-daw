#include <stdio.h>

int main() {
    float x = 0;
    float y = 0;

    printf("Introduce tus coordenadas (x y): \n");
    scanf_s("%f %f", &x, &y);

    if (x > 0 && y > 0) {
        printf("Estas en el cuadrante I\n");
    } else if (x < 0 && y > 0) {
        printf("Estas en el cuadrante II\n");
    } else if (x < 0 && y < 0) {
        printf("Estas en el cuadrante III\n");
    } else if (x > 0 && y < 0) {
        printf("Estas en el cuadrante IV\n");
    } else {
        printf("Estas sobre uno de los ejes o en el origen\n");
    }

    return 0;
}