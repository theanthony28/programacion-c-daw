#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int max_chars;

    printf("Introduzca el número de caracteres máximo: ");
    if (scanf("%d", &max_chars) != 1 || max_chars <= 0) {
        printf("Cantidad no válida.\n");
        return 1;
    }
    // Limpiar el salto de línea residual del buffer tras scanf
    while (getchar() != '\n');

    // Reservamos el array de caracteres (+1 para evitar desbordamientos al leer)
    char* buffer = (char*)malloc((max_chars + 1) * sizeof(char));
    // Array de punteros para recordar dónde empieza cada string dentro del buffer
    char** strings = (char**)malloc(max_chars * sizeof(char*));

    if (buffer == NULL || strings == NULL) {
        printf("Error al reservar memoria.\n");
        return 1;
    }

    int usados = 0;       // Caracteres ocupados (incluyendo el '\0' de cada cadena)
    int num_strings = 0;  // Cantidad de cadenas almacenadas
    char temp[1024];      // Buffer temporal para la entrada por teclado

    printf("Introduzca las distintas cadenas que desea almacenar:\n");

    while (usados < max_chars) {
        if (fgets(temp, sizeof(temp), stdin) == NULL) {
            break;
        }

        // Eliminar el salto de línea ('\n') al final de la lectura
        temp[strcspn(temp, "\n")] = '\0';

        int len = strlen(temp);
        int restantes = max_chars - usados;

        // Guardamos la dirección de inicio de esta nueva cadena
        strings[num_strings] = &buffer[usados];

        if (len + 1 <= restantes) {
            // La cadena completa más su carácter nulo '\0' caben perfectamente
            strcpy(strings[num_strings], temp);
            usados += (len + 1);
            num_strings++;

            if (max_chars - usados > 0) {
                printf("Quedan %d caracteres.\n", max_chars - usados);
            }
        }
        else {
            // No cabe entera: copiamos tantos caracteres como espacio quede (dejando 1 para '\0')
            int chars_a_copiar = restantes - 1;
            strncpy(strings[num_strings], temp, chars_a_copiar);
            strings[num_strings][chars_a_copiar] = '\0';
            usados = max_chars; // Memoria llena
            num_strings++;
        }
    }

    printf("Strings introducidos:\n");
    for (int i = 0; i < num_strings; i++) {
        printf("+%s\n", strings[i]);
    }

    // Liberar la memoria dinámica
    free(buffer);
    free(strings);

    return 0;
}