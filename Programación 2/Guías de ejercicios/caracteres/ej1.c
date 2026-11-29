/*
1) Leer un texto carácter a carácter, terminado en PUNTO. Mostrar cuántas palabras
tienen más de 3 letras
*/

#include <stdio.h>

int main(void) {
    int caracter, cantidadLetrasPalabra = 0, cantidadPalabrasConMasDeTresLetras = 0;

    printf("Ingrese un texto terminado en punto: ");
    caracter = getchar();

    while (caracter != '.') {
        if (caracter == ' ')
            cantidadLetrasPalabra = 0; 
        else {
            cantidadLetrasPalabra++;

            if (cantidadLetrasPalabra == 4)
                cantidadPalabrasConMasDeTresLetras++;
        }

        caracter = getchar();
    }

    printf("La cantidad de palabras con mas de 3 letras es: %d\n", cantidadPalabrasConMasDeTresLetras);

    return 0;
}