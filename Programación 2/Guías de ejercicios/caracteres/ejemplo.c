#include <stdio.h>

int main(void) {
    int caracter;
    int cantidadEspacios = 0;

    printf("Ingresa una frase terminada en punto: ");
    caracter = getchar();

    while (caracter != '.' && caracter != EOF) {
        if (caracter == ' ') {
            cantidadEspacios++;
            putchar('-');
        } else {
            putchar(caracter);
        }

        caracter = getchar();
    }

    putchar('\n');
    printf("Cantidad de espacios: %d\n", cantidadEspacios);

    return 0;
}