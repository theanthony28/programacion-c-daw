#include <stdio.h>

int* mayor(int* a, int* b) {
    if (*a > *b) {
        return a;
    }
    else {
        return b;
    }
}
int main() {
    int a = 15;
    int b = 30;

    int* resultado = mayor(&a, &b);
    printf("%d", *resultado);


	return 0;
}