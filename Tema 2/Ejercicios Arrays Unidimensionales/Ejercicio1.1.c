#include <stdio.h>

#define MAX_NUMEROS 20

// 1. Función para rellenar: recibe el array y devuelve cuántos números se leyeron realmente
int pedirNumeros(int numeros[], int limite) {
    int numero = 0;
    int contador = 0;

    printf("Introduce un numero (-1 para terminar): ");
    scanf("%d", &numero);

    while (numero != -1 && contador < limite) {
        numeros[contador] = numero;
        contador++;
        if (contador < limite) {
            scanf("%d", &numero);
        }
    }
    return contador; // Devolvemos el número real de elementos introducidos
}

// 2. Función para imprimir: recibe el array y la cantidad de elementos a mostrar
void mostrarNumeros(int numeros[], int total) {
    printf("\nElementos introducidos:\n");
    for (int i = 0; i < total; i++) {
        printf("%d\n", numeros[i]);
    }
}

int main() {
    int numeros[MAX_NUMEROS];
    
    // Llamadas a las funciones
    int totalLeidos = pedirNumeros(numeros, MAX_NUMEROS);
    mostrarNumeros(numeros, totalLeidos);

    return 0;
}