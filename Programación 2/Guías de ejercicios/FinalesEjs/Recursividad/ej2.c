/*
3) Dada una matriz de N*N elementos, la productoria de los elementos de la diagonal  secundaria. De forma recursiva.
*/

#include <stdio.h>

void cargarMatriz(int n, int matriz[][n]);
int productoriaDiagonalSecundaria(int n, int matriz[][n], int fila);

int main() {
    int n, productoria;

    do {
        printf("Ingrese el valor de N: ");
        scanf("%d", &n);
    } while(n < 1);

    int mat[n][n];

    printf("\nCARGANDO LA MATRIZ...\n");
    cargarMatriz(n, mat);

    productoria = productoriaDiagonalSecundaria(n, mat, 0);
    printf("\nLa productoria de la diagonal secundaria es %d\n", productoria);

    return 0;
}

void cargarMatriz(int n, int matriz[][n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Ingrese el valor del elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

int productoriaDiagonalSecundaria(int n, int matriz[][n], int fila) {
    int columna;

    if (fila == n) {
        return 1;
    }

    columna = n - 1 - fila;

    return matriz[fila][columna] * productoriaDiagonalSecundaria(n, matriz, fila + 1);
}