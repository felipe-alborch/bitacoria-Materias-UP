/*
3) Dada una matriz de N*N elementos, determinar en forma recursiva si en la diagonal principal todos 
los elementos son mayores a la suma de los elementos de la matriz secundaria.
*/

#include <stdio.h>

void cargarMatriz(int n, int matriz[][n]);
int sumarDiagonalSecundaria(int n, int matriz[][n], int fila);
int verificarDiagonalPrincipal(int n, int matriz[][n], int fila, int suma);

int main() {
    int n;

    do {
        printf("Ingrese el valor de N: ");
        scanf("%d", &n);
    } while(n < 1);

    int matriz[n][n];
    cargarMatriz(n, matriz);

    int suma = sumarDiagonalSecundaria(n, matriz, 0);
    printf("\nSuma de la diagonal secundaria: %d\n", suma);

    if (verificarDiagonalPrincipal(n, matriz, 0, suma)) {
        printf("Todos los elementos de la diagonal principal son mayores.\n");
    } else {
        printf("Al menos un elemento de la diagonal principal es menor o igual.\n");
    }

    return 0;
}

void cargarMatriz(int n, int matriz[][n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Ingrese el elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

int sumarDiagonalSecundaria(int n, int matriz[][n], int fila) {
    if (fila == n) {
        return 0;
    }

    return matriz[fila][n - 1 - fila] + sumarDiagonalSecundaria(n, matriz, fila + 1);
}

int verificarDiagonalPrincipal(int n, int matriz[][n], int fila, int suma) {
    if (fila == n) {
        return 1;
    }

    return matriz[fila][fila] > suma && verificarDiagonalPrincipal(n, matriz, fila + 1, suma);
}