/*
1) Dado un número N, la sumatoria de todos los números en forma recursiva. 
*/

#include <stdio.h>

void calcularSumatoriaNumero(int numero, int *sumatoria, int numInicial);

int main() {
    int numero = 0, sumatoria = 0;

    do {
        printf("Ingrese un numero positivo: ");
        scanf("%d", &numero);
    } while(numero <= 0);
    
    calcularSumatoriaNumero(numero, &sumatoria, 1);
    printf("La sumatoria de sus numeros es: %d", sumatoria);
    
    return 0;
}

void calcularSumatoriaNumero(int numero, int *sumatoria, int numActual) {
    if(numActual <= numero) {
        *sumatoria += numActual;
        
        calcularSumatoriaNumero(numero, sumatoria, numActual+1);
    }
}

/*
int sumatoriaRecursiva(int n) {  
    if (n == 1) {  
        return 1;  
    } else {  
        return n + sumatoriaRecursiva(n - 1);  
    }  
} 
*/