/*
1) La cantidad de veces que aparece un divisor de la raíz de un árbol binario de búsqueda en los nodos hojas de ese árbol. 
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct arbol {
    int dato;
    struct arbol *izq;
    struct arbol *der;
} treenode;

void crear(treenode **hoja);
void insertar(treenode **hoja, int elem);
void mostrar(treenode *hoja);
void cantDivisoresDeLaRaiz(treenode *hoja, int raiz, int *cant);

int main(void) {
    int cont = 0, raiz;
    treenode *arbol = NULL;

    printf("\n\n--- CARGANDO ARBOL ---\n");
    crear(&arbol);

    printf("\nARBOLES BINARIOS\n");
    mostrar(arbol);

    if (arbol != NULL) {
        raiz = arbol->dato;
        cantDivisoresDeLaRaiz(arbol, raiz, &cont);
    }

    printf("\nLa cantidad de veces que aparece un divisor de la raiz es %d\n", cont);

    return 0;
}

void crear(treenode **hoja) {
    int numero;

    printf("ingrese numero\n");

    while (scanf("%d", &numero) == 1 && numero != -1) {
        insertar(hoja, numero);
        printf("ingrese numero\n");
    }
}

void insertar(treenode **hoja, int elem) {
    if (elem == -1) {
        return;
    }

    if (*hoja == NULL) {
        *hoja = malloc(sizeof(treenode));

        if (*hoja == NULL) {
            return;
        }

        (*hoja)->dato = elem;
        (*hoja)->der = NULL;
        (*hoja)->izq = NULL;
    } else if (elem > (*hoja)->dato) {
        insertar(&(*hoja)->der, elem);
    } else {
        insertar(&(*hoja)->izq, elem);
    }
}

void mostrar(treenode *hoja) {
    if (hoja != NULL) {
        mostrar(hoja->izq);
        printf("%d ", hoja->dato);
        mostrar(hoja->der);
    }
}

void cantDivisoresDeLaRaiz(treenode *hoja, int raiz, int *cant) {
    if(hoja != NULL) {
        cantDivisoresDeLaRaiz(hoja->izq, raiz, cant);

        if((hoja->izq == NULL && hoja->der == NULL) && raiz % hoja->dato == 0)
            *cant += 1;

        cantDivisoresDeLaRaiz(hoja->der, raiz, cant);
    }
}