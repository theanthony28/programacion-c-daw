
#include <stdio.h>
#include <math.h>

int Armstrong(int n) {
    int original = n;
    int digitos = 0;
    int suma = 0;
    int temp = 0;

    if (n < 0) {
        return 0;
    }

    temp = n;

    do {
        digitos++;
        temp /= 10;
    } while (temp != 0);

    temp = n;

    do {
        int digito = temp % 10;
        suma += (int)pow(digito, digitos);
        temp /= 10;
    } while (temp != 0);

    return suma == original;
}

int perfecto(int n) {
    int suma = 0;
    int i = 0;

    if (n <= 1) {
        return 0;
    }

    for (i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            suma += i;
        }
    }

    return suma == n;
}

int main() {
    int n = 0;

    printf("Introduce un numero: ");
    scanf("%d", &n);

    if (Armstrong(n)) {
        printf("%d es un numero Armstrong\n", n);
    }
    else {
        printf("%d no es Armstrong\n", n);
    }

    if (perfecto(n)) {
        printf("%d es un numero perfecto\n", n);
    }
    else {
        printf("%d no es perfecto\n", n);
    }

    return 0;
}
