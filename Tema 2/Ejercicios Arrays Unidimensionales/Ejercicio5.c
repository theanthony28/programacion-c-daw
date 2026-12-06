#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char cadena[1000];
    int contador[26] = { 0 };

    printf("Introduce una cadena: ");
    fgets(cadena, sizeof(cadena), stdin);

    for (int i = 0; cadena[i] != '\0'; i++) {
        char letra = tolower((unsigned char)cadena[i]);

        if (letra >= 'a' && letra <= 'z') {
            contador[letra - 'a']++;
        }
    }

    for (int i = 0; i < 26; i++) {
        if (contador[i] > 0) {
            printf("%c: %d\n", 'a' + i, contador[i]);
        }
    }

    return 0;
}
