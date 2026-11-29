/*
8) Ingresar un texto carácter a carácter y determinar e informar cuantas palabras
capicúas hay de 2 o 3 letras
*/

#include <stdio.h>

int main() {
    int caracter, cantidadLetrasPalabra = 0, cantidadPalabrasCapicuas = 0, primeraLetra = 0, ultimaLetra = 0;

    printf("Ingrese un texto terminado en punto: ");

    do {
        caracter = getchar();

        if (caracter == ' ' || caracter == '.') {
            if ((cantidadLetrasPalabra == 2 || cantidadLetrasPalabra == 3) && primeraLetra == ultimaLetra)
                cantidadPalabrasCapicuas++;

            cantidadLetrasPalabra = 0;
        } 
        else {
            if (cantidadLetrasPalabra == 0)
                primeraLetra = caracter;

            ultimaLetra = caracter;
            cantidadLetrasPalabra++;
        }
    } while (caracter != '.' && caracter != EOF);

    printf("Cantidad de palabras capicuas de 2 o 3 letras: %d\n", cantidadPalabrasCapicuas);

    return 0;
}