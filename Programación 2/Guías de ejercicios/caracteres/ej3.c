/*
3) Leer un texto carácter a carácter, terminado en PUNTO. Mostrar cuántas palabras
tienen más de 2 letras y terminan con “s”
*/

#include <stdio.h>

int main(void) {
    int caracter, contadorLetrasPlabra = 0, contadorEnunciado = 0, ultimaLetraLeida;

    printf("Ingrese un texto terminado en punto: ");
    caracter = getchar();

    while (caracter != '.') {
        if(caracter == ' ') {
            if(contadorLetrasPlabra > 2 && ultimaLetraLeida == 's')
                contadorEnunciado++;

            contadorLetrasPlabra = 0;
        }
        else {
            contadorLetrasPlabra++;
            ultimaLetraLeida = caracter;
        }
        
        caracter = getchar();
    }

    printf("\nLa cantidad de palabras con mas de dos letras y que terminan en 's' es: %d\n", contadorEnunciado);

    return 0;
}