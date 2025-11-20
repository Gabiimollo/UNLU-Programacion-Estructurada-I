/*
    Escriba una función tal que retorne en un puntero ptr la fila donde se encuentra el valor máximo de 
    una matriz de enteros de NxM. Utilice este retorno para imprimir, en otra función, la fila completa.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 5
#define M 3

void llenarMatriz(int mat[][M], int maxFilas, int maxCol) {
    srand(time(NULL));
    int i, j;
    
    for (i = 0; i < maxFilas; i++) {
        for (j = 0; j < maxCol; j++) {
            mat[i][j] = rand() % 11;
        }
    }
}

void imprimirMatriz(int mat[][M], int maxFilas, int maxCol) {
    int i, j;
    
    for (i = 0; i < maxFilas; i++) {
        for (j = 0; j < maxCol; j++) {
            printf("%d \t", mat[i][j]);
        }
        
        printf("\n");
    }
}

int * filaNroMax(int [][M], int, int);

int *filaNroMax(int matriz[][M], int fila, int col) {
    int nroMax = matriz[0][0];
    int * ptr;
    ptr = matriz[0];

    for (int i = 0; i < fila; i++){
        for (int j = 0; j < col; j++){
            if (matriz[i][j] > nroMax) {
                nroMax = matriz[i][j];
                ptr = matriz[i]; 
            }
        }
    }

    printf("El nro Max es: %d \n", nroMax);
    return ptr;
}

void main() {
    int matriz[N][M] = { 0 };
    int *p;
    

    llenarMatriz(matriz, N, M);
    imprimirMatriz(matriz, N, M);

    p = filaNroMax(matriz, N, M);
    
     for (int i = 0; i < M; i++) {
        printf("%d \t", *(p + i));
    }
}