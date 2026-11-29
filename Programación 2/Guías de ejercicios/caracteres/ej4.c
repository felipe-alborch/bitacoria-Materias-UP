/*
4) Leer un texto carácter a carácter, terminado en PUNTO y repetirlo reemplazando
los grupos ‘vl’ por ‘bl’
*/

#include <stdio.h>

int main() {
    int caracter, caracterV;

    printf("Ingrese un texto terminado en punto: ");
    caracter = getchar();

    while (caracter != '.') {
        if(caracter == 'v') {
            caracterV = caracter;
            caracter = getchar();

            if(caracter == 'l') {
                putchar('b');
                putchar(caracter);
            }
            else {
                putchar(caracterV);
                putchar(caracter);
            }
        }
        else
            putchar(caracter);
        
        caracter = getchar();
    }

    return 0;
}