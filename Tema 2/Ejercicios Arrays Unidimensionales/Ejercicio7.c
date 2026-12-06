#include <stdio.h>

#define TAM 6

int obtenerMinimo(const int arr[], int tam) {
    int minimo = arr[0];

    for (int i = 1; i < tam; i++) {
        if (arr[i] < minimo ) {
            minimo = arr[i];
        }
    }
    return minimo;
}

int obtenerMaximo(const int arr[], int tam){
   int maximo = arr [0];

   for (int i = 1; i < tam; i++) {
    if (arr[i] > maximo) {
        maximo = arr[i];
    }
   }
   return maximo;
}
int main() {
    int numeros [TAM] = {15, -4, 28, 0, -12, 9};

    int menor = obtenerMinimo (numeros, TAM);
    int mayor = obtenerMaximo (numeros, TAM);

    printf("Array analizado: 15, -4, 28, 0. -12, 9\n");
    printf("El numero menor es: %d\n", menor);
    printf("El numero mayor es: %d\n", mayor);

    return 0;
}