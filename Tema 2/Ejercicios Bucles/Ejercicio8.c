#include <stdio.h>

int main(void) {
    int acumuladora = 0;
    int n = 2;

    for (int i = 0; i <= n; i++) {
        acumuladora += 2 * i + 5; // '+=' para acumular la suma en cada vuelta
    }

    printf("%d\n", acumuladora);

    return 0;
}