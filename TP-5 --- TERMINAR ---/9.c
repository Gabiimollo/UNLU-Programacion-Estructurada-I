/*
    Escriba una función en C tal que reciba una matriz cuadrada como parámetro, y 
    complete las posiciones superiores a la diagonal principal con ceros.
*/

#include <stdio.h>
 
#define LADO 5

/* Prototipo */
void reemplazar(int [LADO][LADO], int);

void reemplazar(int matriz[LADO][LADO], int lado) {
    for (int i = 0; i < lado; i++) {
        for (int j = 0; j < lado; j++) {
            if (j > i) {
                matriz[i][j] = 0;
            }
        }
    }
}

void imprimirMatriz(int mat[][LADO]) {
    int i, j;
    
    for (i = 0; i < LADO; i++) {
        for (j = 0; j < LADO; j++) {
            printf("%d \t", mat[i][j]);
        }
        
        printf("\n");
    }
} 

void main() {
    int matriz[][LADO] = { 
        { 2, 2, 2, 2, 2 },
        { 2, 2, 2, 2, 2 },
        { 2, 2, 2, 2, 2 },
        { 2, 2, 2, 2, 2 },
        { 2, 2, 2, 2, 2 }
    };

    reemplazar(matriz, LADO);

    imprimirMatriz(matriz);
}