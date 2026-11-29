/*
2) Leer un texto carácter a carácter, terminado en PUNTO. Mostrar el texto con un
blanco y eliminando las palabras de 1 letra.
*/

#include <stdio.h>

int main(void) {
    int caracter, primeraLetra = 0, cantidadLetrasPalabra = 0,cantidadPalabrasMostradas = 0;

    printf("Ingrese un texto terminado en punto: ");
    caracter = getchar();

    while (caracter != '.' && caracter != EOF) {
        if (caracter == ' ')
            cantidadLetrasPalabra = 0;
        else {
            cantidadLetrasPalabra++;

            if (cantidadLetrasPalabra == 1)
                primeraLetra = caracter;
            else if (cantidadLetrasPalabra == 2) {
                if (cantidadPalabrasMostradas > 0)
                    putchar(' ');

                putchar(primeraLetra);
                putchar(caracter);
                cantidadPalabrasMostradas++;
            } 
            else
                putchar(caracter);
        }

        caracter = getchar();
    }

    putchar('\n');

    return 0;
}