#include <stdio.h>
#include <string.h>

int main(void) {
    char string[] = "Hola";

    printf("Con strlen: %zu\n", strlen(string));
    printf("Con sizeof: %zu\n", sizeof(string));

    return 0;
}