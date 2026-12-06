#include <stdio.h>

#define MAX_NUMEROS 20

//Función para pdedir números (como en el Ejercicio 1.1)
int pedirNumeros (int numeros[], int limite) {
    int numero = 0;
    int contador = 0;

    printf("Introduce un número (-1 para terminar)");
    scanf("%d", &numero);

    while (numero != -1 && contador < limite) {
        numeros [contador] = numero;
        contador++;
        if (contador < limite) {
            scanf("%d", &numero);
        }
    }
    return contador;
}

//Función para mostrar en orden inverso
void mostrarNumerosInverso(int numeros[], int total){
    printf("\Elemetos en orden inverso:\n");
    for (int i = total -1; i >= 0; i--) {
        printf("%d\n", numeros[i]);
    }
}

int main () {
    int numeros[MAX_NUMEROS];
    int total = pedirNumeros(numeros, MAX_NUMEROS);
    mostrarNumerosInverso(numeros, total);
    return 0;
}