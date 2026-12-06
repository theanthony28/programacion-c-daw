
#include <stdio.h>

unsigned long long fibonacci(int n) {
    if (n == 0) {
        return 0;
    }

    if (n == 1) {
        return 1;
    }

    unsigned long long a = 0;
    unsigned long long b = 1;
    unsigned long long c = 0;

    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    return c;
}

int main() {
    int n;

    printf("Introduce la posicion n de Fibonacci (n >= 0): ");

    if (scanf("%d", &n) != 1 || n < 0 || n > 93) {
        printf("Error: debes introducir un numero entre 0 y 93.\n");
        return 1;
    }

    unsigned long long resultado = fibonacci(n);

    printf("El termino F(%d) de la sucesion de Fibonacci es: %llu\n",
        n, resultado);

    return 0;
}
